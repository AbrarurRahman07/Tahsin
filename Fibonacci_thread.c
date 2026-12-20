#include <stdio.h>
#include <pthread.h>

long long fib[93];

void *generate_fibonacci(void *arg)
{
  int n = *(int *)arg;

  if (n >= 1)
    fib[0] = 0;

  if (n >= 2)
    fib[1] = 1;

  for (int i = 2; i < n; i++)
  {
    fib[i] = fib[i - 1] + fib[i - 2];
  }

  return NULL;
}

int main()
{
  pthread_t tid;
  int n;

  printf("Enter N: ");
  scanf("%d", &n);

  if (n < 1 || n > 93)
  {
    printf("Please enter N between 1 and 93.\n");
    scanf("%d", &n);
  }

  pthread_create(&tid, NULL, generate_fibonacci, &n);

  pthread_join(tid, NULL);

  printf("Fibonacci Series: ");

  for (int i = 0; i < n; i++)
  {
    printf("%lld ", fib[i]);
  }

  printf("\n");

  return 0;
}
