#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX_BLOCKS 10
#define MAX_PROCS 10

typedef struct {
    int id;
    int size;
    int allocated;
} Block;

typedef struct {
    int id;
    int size;
    int block_id; // -1 if not allocated
} Process;

void resetBlocks(Block blocks[], const int orig_sizes[], int n) {
    for (int i = 0; i < n; i++) {
        blocks[i].id = i + 1;
        blocks[i].size = orig_sizes[i];
        blocks[i].allocated = -1;
    }
}

void printAllocationTable(const char* strategy, Process procs[], int n_procs, Block blocks[], int n_blocks) {
    (void)n_blocks;
    printf("====================================================================\n");
    printf("   %s ALLOCATION STRATEGY RESULTS\n", strategy);
    printf("====================================================================\n");
    printf("%-10s %-15s %-15s %-15s %-15s\n",
           "Process", "Process Size", "Allocated Block", "Block Size", "Internal Frag");
    printf("--------------------------------------------------------------------\n");

    int total_frag = 0;
    int allocated_count = 0;

    for (int i = 0; i < n_procs; i++) {
        printf("P%-9d %-15d ", procs[i].id, procs[i].size);
        if (procs[i].block_id != -1) {
            int b_idx = procs[i].block_id - 1;
            int frag = blocks[b_idx].size - procs[i].size;
            total_frag += frag;
            allocated_count++;
            printf("Block %-9d %-15d %-15d\n", blocks[b_idx].id, blocks[b_idx].size, frag);
        } else {
            printf("%-15s %-15s %-15s\n", "Not Allocated", "N/A", "N/A");
        }
    }
    printf("--------------------------------------------------------------------\n");
    printf("Total Processes Allocated : %d / %d\n", allocated_count, n_procs);
    printf("Total Internal Fragment   : %d KB\n\n", total_frag);
}

void firstFit(const int orig_blocks[], int n_blocks, const int proc_sizes[], int n_procs) {
    Block blocks[MAX_BLOCKS];
    Process procs[MAX_PROCS];
    resetBlocks(blocks, orig_blocks, n_blocks);

    for (int i = 0; i < n_procs; i++) {
        procs[i].id = i + 1;
        procs[i].size = proc_sizes[i];
        procs[i].block_id = -1;

        for (int j = 0; j < n_blocks; j++) {
            if (blocks[j].allocated == -1 && blocks[j].size >= procs[i].size) {
                procs[i].block_id = blocks[j].id;
                blocks[j].allocated = procs[i].id;
                break;
            }
        }
    }
    printAllocationTable("FIRST FIT", procs, n_procs, blocks, n_blocks);
}

void bestFit(const int orig_blocks[], int n_blocks, const int proc_sizes[], int n_procs) {
    Block blocks[MAX_BLOCKS];
    Process procs[MAX_PROCS];
    resetBlocks(blocks, orig_blocks, n_blocks);

    for (int i = 0; i < n_procs; i++) {
        procs[i].id = i + 1;
        procs[i].size = proc_sizes[i];
        procs[i].block_id = -1;

        int best_idx = -1;
        for (int j = 0; j < n_blocks; j++) {
            if (blocks[j].allocated == -1 && blocks[j].size >= procs[i].size) {
                if (best_idx == -1 || blocks[j].size < blocks[best_idx].size) {
                    best_idx = j;
                }
            }
        }

        if (best_idx != -1) {
            procs[i].block_id = blocks[best_idx].id;
            blocks[best_idx].allocated = procs[i].id;
        }
    }
    printAllocationTable("BEST FIT", procs, n_procs, blocks, n_blocks);
}

void worstFit(const int orig_blocks[], int n_blocks, const int proc_sizes[], int n_procs) {
    Block blocks[MAX_BLOCKS];
    Process procs[MAX_PROCS];
    resetBlocks(blocks, orig_blocks, n_blocks);

    for (int i = 0; i < n_procs; i++) {
        procs[i].id = i + 1;
        procs[i].size = proc_sizes[i];
        procs[i].block_id = -1;

        int worst_idx = -1;
        for (int j = 0; j < n_blocks; j++) {
            if (blocks[j].allocated == -1 && blocks[j].size >= procs[i].size) {
                if (worst_idx == -1 || blocks[j].size > blocks[worst_idx].size) {
                    worst_idx = j;
                }
            }
        }

        if (worst_idx != -1) {
            procs[i].block_id = blocks[worst_idx].id;
            blocks[worst_idx].allocated = procs[i].id;
        }
    }
    printAllocationTable("WORST FIT", procs, n_procs, blocks, n_blocks);
}

int main(void) {
    int initial_blocks[] = {100, 500, 200, 300, 600};
    int n_blocks = sizeof(initial_blocks) / sizeof(initial_blocks[0]);

    int process_requests[] = {212, 417, 112, 426};
    int n_procs = sizeof(process_requests) / sizeof(process_requests[0]);

    printf("====================================================================\n");
    printf("   MEMORY ALLOCATION STRATEGIES SIMULATION\n");
    printf("   (First Fit, Best Fit, Worst Fit)\n");
    printf("====================================================================\n\n");

    printf("Initial Memory Chunks (%d blocks):\n", n_blocks);
    for (int i = 0; i < n_blocks; i++) {
        printf("  Block %d: %d KB\n", i + 1, initial_blocks[i]);
    }
    printf("\nProcess Memory Requests (%d processes):\n", n_procs);
    for (int i = 0; i < n_procs; i++) {
        printf("  Process P%d: %d KB\n", i + 1, process_requests[i]);
    }
    printf("\n");

    // Execute simulations
    firstFit(initial_blocks, n_blocks, process_requests, n_procs);
    bestFit(initial_blocks, n_blocks, process_requests, n_procs);
    worstFit(initial_blocks, n_blocks, process_requests, n_procs);

    return 0;
}
