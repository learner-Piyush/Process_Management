// Set a semaphore value with SETVAL and retrieve it with GETVAL.
#include <stdio.h>
#include <sys/ipc.h>
#include <sys/sem.h>

union semun { int val; struct semid_ds *buf; unsigned short *array; };

int main(void) {
    int value;
    printf("Enter semaphore value (0 or greater): ");
    if (scanf("%d", &value) != 1 || value < 0) { fprintf(stderr, "Invalid value.\n"); return 1; }
    int semid = semget(IPC_PRIVATE, 1, IPC_CREAT | 0600);
    if (semid == -1) { perror("semget"); return 1; }
    union semun arg; arg.val = value;
    if (semctl(semid, 0, SETVAL, arg) == -1) { perror("SETVAL"); semctl(semid, 0, IPC_RMID); return 1; }
    int result = semctl(semid, 0, GETVAL);
    if (result == -1) { perror("GETVAL"); semctl(semid, 0, IPC_RMID); return 1; }
    printf("Semaphore value set to: %d\n", value);
    printf("Semaphore value retrieved: %d\n", result);
    if (semctl(semid, 0, IPC_RMID) == -1) { perror("IPC_RMID"); return 1; }
    return 0;
}
