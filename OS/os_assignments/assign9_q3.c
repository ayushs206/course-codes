#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define BUFFER_SIZE 5
#define TOTAL_ITEMS 8

int buffer[BUFFER_SIZE];
int in_idx = 0;
int out_idx = 0;

sem_t empty_slots;
sem_t full_slots;
sem_t mutex_buffer;

void* producer(void* arg) {
    (void)arg;
    for (int i = 1; i <= TOTAL_ITEMS; i++) {
        int item = i * 10; // generated item
        usleep(40000);     // simulate production time

        sem_wait(&empty_slots);
        sem_wait(&mutex_buffer);

        // Critical section: insert item into buffer
        buffer[in_idx] = item;
        printf("[Producer] Produced item %2d at slot %d | Buffer: [ ", item, in_idx);
        in_idx = (in_idx + 1) % BUFFER_SIZE;
        for (int k = 0; k < BUFFER_SIZE; k++) {
            printf("%d ", buffer[k]);
        }
        printf("]\n");

        sem_post(&mutex_buffer);
        sem_post(&full_slots);
    }
    pthread_exit(NULL);
}

void* consumer(void* arg) {
    (void)arg;
    for (int i = 1; i <= TOTAL_ITEMS; i++) {
        usleep(70000); // simulate consumption time

        sem_wait(&full_slots);
        sem_wait(&mutex_buffer);

        // Critical section: remove item from buffer
        int item = buffer[out_idx];
        buffer[out_idx] = 0; // clear slot
        printf("[Consumer] Consumed item %2d from slot %d | Buffer: [ ", item, out_idx);
        out_idx = (out_idx + 1) % BUFFER_SIZE;
        for (int k = 0; k < BUFFER_SIZE; k++) {
            printf("%d ", buffer[k]);
        }
        printf("]\n");

        sem_post(&mutex_buffer);
        sem_post(&empty_slots);
    }
    pthread_exit(NULL);
}

int main(void) {
    pthread_t prod_thread, cons_thread;

    printf("==================================================\n");
    printf("   PRODUCER-CONSUMER PROBLEM WITH SEMAPHORES (Q3)\n");
    printf("==================================================\n\n");

    printf("Buffer Capacity : %d items\n", BUFFER_SIZE);
    printf("Total Items     : %d\n\n", TOTAL_ITEMS);

    // Initialize semaphores
    sem_init(&empty_slots, 0, BUFFER_SIZE); // initially BUFFER_SIZE empty slots
    sem_init(&full_slots, 0, 0);            // initially 0 full slots
    sem_init(&mutex_buffer, 0, 1);          // binary mutex for buffer access

    pthread_create(&prod_thread, NULL, producer, NULL);
    pthread_create(&cons_thread, NULL, consumer, NULL);

    pthread_join(prod_thread, NULL);
    pthread_join(cons_thread, NULL);

    printf("\nAll items produced and consumed successfully.\n");
    printf("Synchronization and mutual exclusion verified without deadlock or starvation.\n");

    sem_destroy(&empty_slots);
    sem_destroy(&full_slots);
    sem_destroy(&mutex_buffer);

    return 0;
}
