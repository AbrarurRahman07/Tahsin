#include<stdio.h>
#include<pthread.h>

int sum=0;

void *SUM(void *val)
{
  int n=*(int *)val;
  for(int i=1;i<=n;i++)
  sum+=i;

  pthread_exit(0);
}

int main()
{
  pthread_t tid;
  int n;
  printf("Enter N: ");
  scanf("%d",&n);
  
  pthread_create(&tid,NULL,SUM,&n);
  pthread_join(tid,NULL);

  printf("Sum= %d\n",sum);

  return 0;
}