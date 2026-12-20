#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
  pid_t pid = fork();

  if (pid == 0)
  {
    printf("CHILD : before  - PID = %d, Parent PID = %d\n", getpid(), getppid());
    sleep(3); /* parent will terminate meanwhile */
    printf("\nCHILD : after   - PID = %d, Parent PID = %d\n", getpid(), getppid());
  }
  else
  {
    printf("PARENT: PID = %d, terminating now\n", getpid());
  }
  return 0;
}
