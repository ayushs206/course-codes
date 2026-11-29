#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define ITERATIONS 5

int shared_counter = 0;
sem_t mutex_sem;

void* thread1_func(void* arg) {
    (void)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        // Entry section
        sem_wait(&mutex_sem);

        // Critical Section
        int current = shared_counter;
        printf("[Thread 1] Inside Critical Section (Read counter = %d)\n", current);
        usleep(50000); // 50ms simulated work
        shared_counter = current + 1;
        printf("[Thread 1] Updated counter -> %d\n", shared_counter);

        // Exit section
        sem_post(&mutex_sem);

        usleep(30000); // Remainder section
    }
    pthread_exit(NULL);
}

void* thread2_func(void* arg) {
    (void)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        // Entry section
        sem_wait(&mutex_sem);

        // Critical Section
        int current = shared_counter;
        printf("[Thread 2] Inside Critical Section (Read counter = %d)\n", current);
        usleep(50000); // 50ms simulated work
        shared_counter = current + 1;
        printf("[Thread 2] Updated counter -> %d\n", shared_counter);

        // Exit section
        sem_post(&mutex_sem);

        usleep(30000); // Remainder section
    }
    pthread_exit(NULL);
}

int main(void) {
    pthread_t t1, t2;

    printf("==================================================\n");
    printf("   CRITICAL SECTION SYNCHRONIZATION WITH SEM (Q2)\n");
    printf("==================================================\n\n");

    // Initialize binary semaphore (value = 1)
    if (sem_init(&mutex_sem, 0, 1) != 0) {
        perror("sem_init failed");
        return 1;
    }

    printf("Initial shared counter = %d\n", shared_counter);
    printf("Spawning Thread 1 and Thread 2 (%d iterations each)...\n\n", ITERATIONS);

    pthread_create(&t1, NULL, thread1_func, NULL);
    pthread_create(&t2, NULL, thread2_func, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("\nBoth threads have completed execution.\n");
    printf("Expected Final Counter : %d\n", 2 * ITERATIONS);
    printf("Actual Final Counter   : %d\n", shared_counter);
    if (shared_counter == 2 * ITERATIONS) {
        printf("Verification: Race conditions successfully prevented via semaphore!\n");
    }

    sem_destroy(&mutex_sem);
    return 0;
}
