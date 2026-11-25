#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child process is created.\n");
    } else if (pid > 0) {
        printf("Parent process is running.\n");
    } else {
        printf("Fork failed.\n");
    }

    return 0;
}
