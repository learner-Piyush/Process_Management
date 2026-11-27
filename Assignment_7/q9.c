#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child Process ID = %d\n", getpid());
        printf("Parent Process ID = %d\n", getppid());
    } else {
        printf("Parent Process ID = %d\n", getpid());
        printf("Child Process ID = %d\n", pid);

        wait(NULL);
    }

    return 0;
}
