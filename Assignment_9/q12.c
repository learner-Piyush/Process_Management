// Parent sends two newline-delimited messages through a pipe; child reads both.
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

static int read_message(int fd, char *buffer, size_t capacity) {
    size_t used = 0;
    while (used + 1 < capacity) {
        char ch;
        ssize_t count = read(fd, &ch, 1);
        if (count == 0) return used == 0 ? 0 : (int)used;
        if (count == -1) return -1;
        if (ch == '\n') break;
        buffer[used++] = ch;
    }
    buffer[used] = '\0';
    return (int)used;
}

int main(void) {
    int pipefd[2];
    pid_t pid;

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
        close(pipefd[1]);
        char buffer[128];
        for (int i = 1; i <= 2; i++) {
            int count = read_message(pipefd[0], buffer, sizeof(buffer));
            if (count <= 0) {
                if (count == -1) perror("read");
                break;
            }
            printf("Child received message %d: %s\n", i, buffer);
        }
        close(pipefd[0]);
        fflush(stdout);
        _exit(EXIT_SUCCESS);
    }

    close(pipefd[0]);
    const char *messages[] = {"Hello from parent", "Second message from parent"};
    for (int i = 0; i < 2; i++) {
        char line[128];
        int length = snprintf(line, sizeof(line), "%s\n", messages[i]);
        if (length < 0 || (size_t)length >= sizeof(line) ||
            write(pipefd[1], line, (size_t)length) != length) {
            perror("write");
            close(pipefd[1]);
            waitpid(pid, NULL, 0);
            return EXIT_FAILURE;
        }
    }
    close(pipefd[1]);
    if (waitpid(pid, NULL, 0) == -1) {
        perror("waitpid");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}