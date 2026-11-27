#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid1, pid2;

    pid1 = fork();

    if (pid1 == 0) {
        printf("First Child PID = %d\n", getpid());
        printf("Parent PID = %d\n", getppid());
        return 0;
    } else if (pid1 < 0) {
        printf("First fork failed.\n");
        return 1;
    }

    pid2 = fork();

    if (pid2 == 0) {
        printf("Second Child PID = %d\n", getpid());
        printf("Parent PID = %d\n", getppid());
        return 0;
    } else if (pid2 < 0) {
        printf("Second fork failed.\n");
        wait(NULL);
        return 1;
    }

    printf("Main Parent PID = %d\n", getpid());
    printf("First Child PID = %d\n", pid1);
    printf("Second Child PID = %d\n", pid2);

    wait(NULL);
    wait(NULL);

    return 0;
}
