#include <stdio.h>
#include <unistd.h>
#include<sys/types.h>

int main() {

    pid_t pid = fork();

    if (pid == 0) {
        printf("I am Child Process\n");
    }

    else if (pid > 0) {
        printf("I am Parent Process\n");
    }

    else {
        printf("Process creation failed\n");
    }

    return 0;
}