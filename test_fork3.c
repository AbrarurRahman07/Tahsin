#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
int main()
{
  printf("1\n");
  fork();
  printf("2\n");
  fork();
  printf("3\n");
  fork();
  printf("4\n");
}
