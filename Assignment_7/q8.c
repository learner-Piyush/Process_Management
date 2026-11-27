#include <stdio.h>
#include <unistd.h>

int main() {
    fork();

    printf("Process created. PID = %d\n", getpid());
    return 0;
}
