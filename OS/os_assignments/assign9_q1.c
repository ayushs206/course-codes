#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define SIZE 10

int data[SIZE] = {24, 7, 45, 89, 12, 56, 33, 91, 18, 62};
long sum_result = 0;
int max_result = 0;
int min_result = 0;

void* calculate_sum(void* arg) {
    (void)arg;
    long s = 0;
    for (int i = 0; i < SIZE; i++) {
        s += data[i];
    }
    sum_result = s;
    pthread_exit(NULL);
}

void* find_maximum(void* arg) {
    (void)arg;
    int m = data[0];
    for (int i = 1; i < SIZE; i++) {
        if (data[i] > m) {
            m = data[i];
        }
    }
    max_result = m;
    pthread_exit(NULL);
}

void* find_minimum(void* arg) {
    (void)arg;
    int mn = data[0];
    for (int i = 1; i < SIZE; i++) {
        if (data[i] < mn) {
            mn = data[i];
        }
    }
    min_result = mn;
    pthread_exit(NULL);
}

int main(void) {
    pthread_t tid_sum, tid_max, tid_min;

    printf("===============================================\n");
    printf("   MULTITHREADING WITH POSIX PTHREADS (Q1)\n");
    printf("===============================================\n\n");

    printf("Shared Array Elements (%d integers):\n[ ", SIZE);
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", data[i]);
    }
    printf("]\n\n");

    printf("Creating Thread 1 (Sum Calculation)...\n");
    pthread_create(&tid_sum, NULL, calculate_sum, NULL);

    printf("Creating Thread 2 (Maximum Search)...\n");
    pthread_create(&tid_max, NULL, find_maximum, NULL);

    printf("Creating Thread 3 (Minimum Search)...\n");
    pthread_create(&tid_min, NULL, find_minimum, NULL);

    printf("Main thread waiting for all 3 worker threads...\n");
    pthread_join(tid_sum, NULL);
    pthread_join(tid_max, NULL);
    pthread_join(tid_min, NULL);
    printf("All threads synchronized successfully via pthread_join().\n\n");

    printf("--- Results ---\n");
    printf("Sum of array elements : %ld\n", sum_result);
    printf("Maximum value in array: %d\n", max_result);
    printf("Minimum value in array: %d\n", min_result);
    printf("Average of array      : %.2f\n", (double)sum_result / SIZE);

    return 0;
}
