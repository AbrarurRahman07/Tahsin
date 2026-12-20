
#include <stdio.h>
#include <pthread.h>

int a[10] = {12, 5, 8, 3, 10, 7, 14, 9, 6, 11};

int even_count = 0;
int odd_count = 0;

void *count_even(void *arg)
{
  for (int i = 0; i < 10; i++)
  {
    if (a[i] % 2 == 0)
    {
      even_count++;
    }
  }

  return NULL;
}

void *count_odd(void *arg)
{
  for (int i = 0; i < 10; i++)
  {
    if (a[i] % 2 != 0)
    {
      odd_count++;
    }
  }

  return NULL;
}

int main()
{
  pthread_t t1, t2;

  pthread_create(&t1, NULL, count_even, NULL);
  pthread_create(&t2, NULL, count_odd, NULL);

  pthread_join(t1, NULL);
  pthread_join(t2, NULL);

  printf("Even numbers count = %d\n", even_count);
  printf("Odd numbers count = %d\n", odd_count);

  return 0;
}
