// Write data to a file using open() and write() system calls.
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main(void) {
    const char *filename = "written_file.txt";
    const char *message = "This text was written using the write() system call.\n";
    int fd = open(filename, O_CREAT | O_WRONLY | O_TRUNC, 0644);

    if (fd == -1) {
        perror("open");
        return EXIT_FAILURE;
    }

    size_t length = strlen(message);
    ssize_t written = write(fd, message, length);
    if (written == -1) {
        perror("write");
        close(fd);
        return EXIT_FAILURE;
    }
    if ((size_t)written != length) {
        fprintf(stderr, "Warning: only %zd of %zu bytes were written.\n", written, length);
        close(fd);
        return EXIT_FAILURE;
    }

    printf("Successfully wrote %zd bytes to '%s'.\n", written, filename);
    if (close(fd) == -1) {
        perror("close");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}