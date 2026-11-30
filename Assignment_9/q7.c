// Non-preemptive Shortest Job First (SJF) scheduling.
// All processes are assumed to arrive at time 0.
#include <stdio.h>

#define MAX 100

int main(void) {
    int n, burst[MAX], waiting[MAX], turnaround[MAX], process[MAX];
    float total_wait = 0, total_turnaround = 0;

    printf("Enter number of processes (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        fprintf(stderr, "Invalid number of processes.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        process[i] = i + 1;
        printf("Enter burst time for P%d: ", i + 1);
        if (scanf("%d", &burst[i]) != 1 || burst[i] <= 0) {
            fprintf(stderr, "Burst time must be a positive integer.\n");
            return 1;
        }
    }

    // Sort processes by burst time (ascending), keeping process IDs paired.
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (burst[j] > burst[j + 1]) {
                int temp = burst[j]; burst[j] = burst[j + 1]; burst[j + 1] = temp;
                temp = process[j]; process[j] = process[j + 1]; process[j + 1] = temp;
            }
        }
    }

    waiting[0] = 0;
    for (int i = 1; i < n; i++)
        waiting[i] = waiting[i - 1] + burst[i - 1];

    printf("\nNon-preemptive SJF Scheduling\n");
    printf("Process\tBurst\tWaiting\tTurnaround\n");
    for (int i = 0; i < n; i++) {
        turnaround[i] = waiting[i] + burst[i];
        total_wait += waiting[i];
        total_turnaround += turnaround[i];
        printf("P%d\t%d\t%d\t%d\n", process[i], burst[i], waiting[i], turnaround[i]);
    }

    printf("\nAverage waiting time: %.2f\n", total_wait / n);
    printf("Average turnaround time: %.2f\n", total_turnaround / n);
    return 0;
}