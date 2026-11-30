// Open an existing file using the open() system call.
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    const char *filename = "README.md";
    int fd = open(filename, O_RDONLY);

    if (fd == -1) {
        perror("open");
        return EXIT_FAILURE;
    }

    printf("File '%s' opened successfully. File descriptor: %d\n", filename, fd);
    if (close(fd) == -1) {
        perror("close");
        return EXIT_FAILURE;
    }
    printf("File closed successfully.\n");
    return EXIT_SUCCESS;
}