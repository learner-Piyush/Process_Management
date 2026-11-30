// Read data from an existing file using open() and read() system calls.
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    const char *filename = "README.md";
    char buffer[256];
    int fd = open(filename, O_RDONLY);

    if (fd == -1) {
        perror("open");
        return EXIT_FAILURE;
    }

    printf("Reading from '%s':\n\n", filename);
    ssize_t bytes;
    while ((bytes = read(fd, buffer, sizeof(buffer))) > 0) {
        if (write(STDOUT_FILENO, buffer, (size_t)bytes) == -1) {
            perror("write to stdout");
            close(fd);
            return EXIT_FAILURE;
        }
    }
    if (bytes == -1) {
        perror("read");
        close(fd);
        return EXIT_FAILURE;
    }

    if (close(fd) == -1) {
        perror("close");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}