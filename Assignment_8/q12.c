// First Come First Served (FCFS) CPU scheduling.
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("Enter number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        fprintf(stderr, "Enter a process count from 1 to 100.\n");
        return 1;
    }
    int *bt = calloc((size_t)n, sizeof(int));
    int *wt = calloc((size_t)n, sizeof(int));
    int *tat = calloc((size_t)n, sizeof(int));
    if (!bt || !wt || !tat) { perror("calloc"); free(bt); free(wt); free(tat); return 1; }
    for (int i = 0; i < n; i++) {
        printf("Enter burst time for P%d: ", i + 1);
        if (scanf("%d", &bt[i]) != 1 || bt[i] < 0) {
            fprintf(stderr, "Burst time must be a non-negative integer.\n");
            free(bt); free(wt); free(tat); return 1;
        }
    }
    wt[0] = 0;
    for (int i = 1; i < n; i++) wt[i] = wt[i - 1] + bt[i - 1];
    double total_wt = 0, total_tat = 0;
    puts("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time");
    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        total_wt += wt[i]; total_tat += tat[i];
        printf("P%d\t%d\t\t%d\t\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }
    printf("\nAverage waiting time = %.2f\n", total_wt / n);
    printf("Average turnaround time = %.2f\n", total_tat / n);
    free(bt); free(wt); free(tat);
    return 0;
}
