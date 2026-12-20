#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;

    pid = fork();

    if (pid == 0)
    {
        printf("Child process is executing ls -l\n");

        execlp("ls", "ls", "-l", NULL);

        printf("Exec failed\n");
        exit(1);
    }
    else if (pid > 0)
    {
        wait(NULL);

        printf("Child process completed\n");
    }
    else
    {
        printf("Fork failed\n");
    }

    return 0;
}