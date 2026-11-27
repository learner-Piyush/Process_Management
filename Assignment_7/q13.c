#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        sleep(2);

        printf("Child Process ID = %d\n", getpid());
        printf("Parent Process ID = %d\n", getppid());
    } else if (pid > 0) {
        printf("Parent Process ID = %d\n", getpid());
        printf("Child Process ID = %d\n", pid);

        wait(NULL);
        printf("Child process terminated.\n");
    } else {
        printf("Fork failed.\n");
    }

    return 0;
}
