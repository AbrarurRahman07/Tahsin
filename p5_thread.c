#include <stdio.h>
#include <pthread.h>

int a[5] = {12, 45, 7, 33, 21};

int sum = 0;
int min, max;

void *calculate_sum(void *arg)
{
  for (int i = 0; i < 5; i++)
  {
    sum += a[i];
  }
  return NULL;
}

void *calculate_min(void *arg)
{
  min = a[0];

  for (int i = 1; i < 5; i++)
  {
    if (a[i] < min)
    {
      min = a[i];
    }
  }
  return NULL;
}

void *calculate_max(void *arg)
{
  max = a[0];

  for (int i = 1; i < 5; i++)
  {
    if (a[i] > max)
    {
      max = a[i];
    }
  }
  return NULL;
}

int main()
{
  pthread_t t1, t2, t3;

  pthread_create(&t1, NULL, calculate_sum, NULL);
  pthread_create(&t2, NULL, calculate_min, NULL);
  pthread_create(&t3, NULL, calculate_max, NULL);

  pthread_join(t1, NULL);
  pthread_join(t2, NULL);
  pthread_join(t3, NULL);

  printf("Sum = %d\n", sum);
  printf("Min = %d\n", min);
  printf("Max = %d\n", max);

  return 0;
}