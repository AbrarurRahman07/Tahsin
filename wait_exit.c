#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
  pid_t pid;
  int status;

  pid = fork();

  if (pid == 0)
  {
    printf("Child Process is running\n");

    sleep(2);

    printf("Child Process is exiting\n");

    exit(5);
  }
  else if (pid > 0)
  {
    printf("Parent is waiting for Child\n");

    wait(&status);

    if (WIFEXITED(status))
    {
      printf("Child Exit Status: %d\n",
             WEXITSTATUS(status));
    }
  }
  else
  {
    printf("Fork failed\n");
  }

  return 0;
}