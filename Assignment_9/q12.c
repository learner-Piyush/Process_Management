// Parent sends two messages through a pipe; child reads both messages.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void) {
    int pipefd[2];
    pid_t pid;
    char buffer[128];

    if (pipe(pipefd) == -1) {
        perror("pipe");
        return EXIT_FAILURE;
    }

    pid = fork();
    if (pid == -1) {
        perror("fork");
        close(pipefd[0]);
        close(pipefd[1]);
        return EXIT_FAILURE;
    }

    if (pid == 0) {
        // Child: close the write end and read two separate messages.
        close(pipefd[1]);
        for (int i = 1; i <= 2; i++) {
            ssize_t count = read(pipefd[0], buffer, sizeof(buffer) - 1);
            if (count <= 0) {
                if (count == -1) perror("read");
                break;
            }
            buffer[count] = '\0';
            printf("Child received message %d: %s\n", i, buffer);
        }
        close(pipefd[0]);
        _exit(EXIT_SUCCESS);
    }

    // Parent: close the read end and send two messages.
    close(pipefd[0]);
    const char *messages[] = {"Hello from parent", "Second message from parent"};
    for (int i = 0; i < 2; i++) {
        size_t length = strlen(messages[i]) + 1;
        if (write(pipefd[1], messages[i], length) == -1) {
            perror("write");
            close(pipefd[1]);
            waitpid(pid, NULL, 0);
            return EXIT_FAILURE;
        }
    }
    close(pipefd[1]);
    waitpid(pid, NULL, 0);
    return EXIT_SUCCESS;
}