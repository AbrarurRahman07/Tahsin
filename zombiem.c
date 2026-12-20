#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
  pid_t pid = fork();

  if (pid == 0)
  {
    printf("CHILD : PID = %d, exiting immediately\n", getpid());
    fflush(stdout);
    exit(0); /* child ends, parent does not wait */
  }
  else
  {
    char cmd[100];
    sleep(2); /* child is now a zombie */
    printf("PARENT: process list (look for state Z):\n");
    fflush(stdout);
    sprintf(cmd, "ps -o pid,ppid,stat,cmd --ppid %d", getpid());
    system(cmd);

    wait(NULL); /* reap the zombie */
    printf("PARENT: zombie removed after wait()\n");
    fflush(stdout);
    system(cmd);
  }
  return 0;
}
