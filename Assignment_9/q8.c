// Create a new file using the open() system call.
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    const char *filename = "created_file.txt";
    int fd = open(filename, O_CREAT | O_EXCL | O_WRONLY, 0644);

    if (fd == -1) {
        perror("open");
        return EXIT_FAILURE;
    }

    printf("File '%s' created successfully. File descriptor: %d\n", filename, fd);
    if (close(fd) == -1) {
        perror("close");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}