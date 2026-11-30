// Create a System V semaphore set and report how many semaphores it contains.
#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/sem.h>

int main(void) {
    int n;
    printf("Enter number of semaphores to create in the set: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        fprintf(stderr, "Enter a positive number.\n");
        return 1;
    }
    int semid = semget(IPC_PRIVATE, n, IPC_CREAT | 0600);
    if (semid == -1) { perror("semget"); return 1; }
    printf("Semaphore set created successfully.\n");
    printf("Number of semaphores in the set = %d\n", n);
    if (semctl(semid, 0, IPC_RMID) == -1) { perror("semctl(IPC_RMID)"); return 1; }
    puts("Semaphore set removed.");
    return 0;
}
