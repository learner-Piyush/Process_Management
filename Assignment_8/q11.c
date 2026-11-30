// Reset all values in a semaphore set to zero using SETALL.
#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/sem.h>

union semun { int val; struct semid_ds *buf; unsigned short *array; };

int main(void) {
    int n;
    printf("Enter number of semaphores in the set: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 250) { fprintf(stderr, "Enter a number from 1 to 250.\n"); return 1; }
    int semid = semget(IPC_PRIVATE, n, IPC_CREAT | 0600);
    if (semid == -1) { perror("semget"); return 1; }
    unsigned short *values = calloc((size_t)n, sizeof(*values));
    if (!values) { perror("calloc"); semctl(semid, 0, IPC_RMID); return 1; }
    for (int i = 0; i < n; i++) values[i] = (unsigned short)(i + 1);
    union semun arg; arg.array = values;
    if (semctl(semid, 0, SETALL, arg) == -1) { perror("SETALL"); free(values); semctl(semid, 0, IPC_RMID); return 1; }
    puts("Semaphore values before reset:");
    for (int i = 0; i < n; i++) printf("%u%c", values[i], i == n - 1 ? '\n' : ' ');
    for (int i = 0; i < n; i++) values[i] = 0;
    if (semctl(semid, 0, SETALL, arg) == -1) { perror("SETALL reset"); free(values); semctl(semid, 0, IPC_RMID); return 1; }
    if (semctl(semid, 0, GETALL, arg) == -1) { perror("GETALL"); free(values); semctl(semid, 0, IPC_RMID); return 1; }
    puts("Semaphore values after reset:");
    for (int i = 0; i < n; i++) printf("%u%c", values[i], i == n - 1 ? '\n' : ' ');
    free(values);
    if (semctl(semid, 0, IPC_RMID) == -1) { perror("IPC_RMID"); return 1; }
    return 0;
}
