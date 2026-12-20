#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main()
{
  pid_t pid = fork();

  if (pid < 0)
  {
    perror("fork failed\n");
    return 1;
  }
  else if (pid == 0)
  {
    printf("Child:PID=%d Parent:PID=%d\n", getpid(), getppid());
  }
  else
  {
    printf("Parent:PID=%d child:PID=%d\n", getpid(), pid);
    sleep(1);
  }

  return 0;
}