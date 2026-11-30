// Change the permission bits of a System V semaphore set.
#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/sem.h>

union semun { int val; struct semid_ds *buf; unsigned short *array; };

int main(void) {
    int semid = semget(IPC_PRIVATE, 1, IPC_CREAT | 0600);
    if (semid == -1) { perror("semget"); return 1; }
    struct semid_ds info;
    union semun arg;
    arg.buf = &info;
    if (semctl(semid, 0, IPC_STAT, arg) == -1) { perror("IPC_STAT"); semctl(semid, 0, IPC_RMID); return 1; }
    printf("Current permission: %04o\n", info.sem_perm.mode & 0777);
    printf("Enter new permission in octal (for example, 0600): ");
    char input[16];
    if (scanf("%15s", input) != 1) { semctl(semid, 0, IPC_RMID); return 1; }
    char *end;
    unsigned long mode = strtoul(input, &end, 8);
    if (*input == '\0' || *end != '\0' || mode > 0777) {
        fprintf(stderr, "Invalid permission. Use an octal value from 0000 to 0777.\n");
        semctl(semid, 0, IPC_RMID);
        return 1;
    }
    info.sem_perm.mode = (info.sem_perm.mode & ~0777) | mode;
    if (semctl(semid, 0, IPC_SET, arg) == -1) { perror("IPC_SET"); semctl(semid, 0, IPC_RMID); return 1; }
    if (semctl(semid, 0, IPC_STAT, arg) == -1) { perror("IPC_STAT"); semctl(semid, 0, IPC_RMID); return 1; }
    printf("Updated permission: %04o\n", info.sem_perm.mode & 0777);
    if (semctl(semid, 0, IPC_RMID) == -1) { perror("IPC_RMID"); return 1; }
    return 0;
}
