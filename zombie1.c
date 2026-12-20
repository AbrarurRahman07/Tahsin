#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        printf("Child: PID = %d\n", getpid());
        printf("Child is terminating...\n");

        exit(0);
    }
    else
    {
        printf("Parent: PID = %d\n", getpid());

        sleep(10);

        printf("Parent is calling wait()...\n");

        wait(NULL);

        printf("Zombie process removed.\n");
    }

    return 0;
}