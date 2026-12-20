#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include<sys/types.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        printf("Child Process Started\n");

        printf("Child PID: %d\n", getpid());
        printf("Parent PID: %d\n", getppid());

        sleep(5);

        printf("\nAfter Parent Terminates:\n");
        printf("Child PID: %d\n", getpid());
        printf("New Parent PID: %d\n", getppid());
    }
    else if (pid > 0)
    {
        printf("Parent Process Started\n");
        printf("Parent PID: %d\n", getpid());

        sleep(1);

        printf("Parent Process Terminated\n");
        exit(0);
    }
    else
    {
        printf("Fork Failed\n");
    }

    return 0;
}