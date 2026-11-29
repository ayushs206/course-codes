#include <stdio.h>
#include <stdbool.h>

#define P 4
#define R 4

void printMatrix(const char* name, int mat[P][R]) {
    printf("%s Matrix:\n", name);
    printf("    A B C D\n");
    for (int i = 0; i < P; i++) {
        printf("P%d: ", i);
        for (int j = 0; j < R; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

bool checkSafety(int alloc[P][R], int need[P][R], int avail[R], int safeSeq[P]) {
    int work[R];
    bool finish[P] = {false};
    for (int i = 0; i < R; i++) work[i] = avail[i];

    int count = 0;
    while (count < P) {
        bool found = false;
        for (int p = 0; p < P; p++) {
            if (!finish[p]) {
                bool possible = true;
                for (int j = 0; j < R; j++) {
                    if (need[p][j] > work[j]) {
                        possible = false;
                        break;
                    }
                }
                if (possible) {
                    for (int k = 0; k < R; k++) work[k] += alloc[p][k];
                    safeSeq[count++] = p;
                    finish[p] = true;
                    found = true;
                    break;
                }
            }
        }
        if (!found) return false;
    }
    return true;
}

int main(void) {
    int alloc[P][R] = {
        {0, 1, 0, 1},
        {1, 2, 0, 2},
        {0, 0, 0, 2},
        {1, 2, 2, 0}
    };
    int max[P][R] = {
        {1, 2, 1, 2},
        {1, 3, 0, 2},
        {1, 2, 0, 4},
        {1, 3, 3, 2}
    };
    int avail[R] = {2, 1, 2, 2};
    int need[P][R];

    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    printf("================================================\n");
    printf("   BANKER'S ALGORITHM: DEADLOCK AVOIDANCE\n");
    printf("================================================\n\n");

    printMatrix("Allocation", alloc);
    printMatrix("Maximum", max);
    printMatrix("Need", need);

    printf("Available Resources: A=%d, B=%d, C=%d, D=%d\n\n",
           avail[0], avail[1], avail[2], avail[3]);

    printf("--- CASE 1: Safety Check of Initial System State ---\n");
    int safeSeq[P];
    if (checkSafety(alloc, need, avail, safeSeq)) {
        printf("System Status: SAFE\nSafe Sequence: <");
        for (int i = 0; i < P; i++) {
            printf("P%d%s", safeSeq[i], (i == P - 1) ? "" : " -> ");
        }
        printf(">\n\n");
    } else {
        printf("System Status: UNSAFE (Deadlock may occur)\n\n");
    }

    printf("--- CASE 2: Resource Request Evaluation ---\n");
    int reqP = 2;
    int req[R] = {0, 1, 0, 0};
    printf("Process P%d requests resources: A=%d, B=%d, C=%d, D=%d\n",
           reqP, req[0], req[1], req[2], req[3]);

    bool validReq = true;
    for (int j = 0; j < R; j++) {
        if (req[j] > need[reqP][j]) {
            printf("Error: Process exceeded its maximum claim!\n");
            validReq = false;
            break;
        }
        if (req[j] > avail[j]) {
            printf("Process must wait: Resources not available!\n");
            validReq = false;
            break;
        }
    }

    if (validReq) {
        printf("Request is within bounds. Simulating allocation...\n");
        for (int j = 0; j < R; j++) {
            avail[j] -= req[j];
            alloc[reqP][j] += req[j];
            need[reqP][j] -= req[j];
        }

        if (checkSafety(alloc, need, avail, safeSeq)) {
            printf("Request GRANTED: Resulting state is SAFE.\n");
        } else {
            printf("Request DENIED: Resulting state is UNSAFE (Deadlock hazard).\n");
            printf("Process P%d must wait. State rolled back.\n", reqP);
            for (int j = 0; j < R; j++) {
                avail[j] += req[j];
                alloc[reqP][j] -= req[j];
                need[reqP][j] += req[j];
            }
        }
    }
    return 0;
}
