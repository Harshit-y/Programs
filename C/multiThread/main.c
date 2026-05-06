#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <time.h>

int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29};

void *routine(void *arg)
{
  int sum = 0;
  for (int j = 0; j < 5; j++)
  {
    sum += primes[*(int *)arg + j];
  }
  *(int *)arg = sum;
  printf("The local sum is %d\n", sum);
  return arg;
}
int main(int argc, char *argv[])
{
  pthread_t th[2];
  int i;
  int sum = 0;
  for (i = 0; i < 2; i++)
  {
    int *a = (int *)malloc(sizeof(int));
    *a = i * 5;
    if (pthread_create(th + i, NULL, routine, a) != 0)
    {
      perror("Error occured while creating thread\n");
      return 1;
    }
  }

  for (i = 0; i < 2; i++)
  {
    int *r = (int *)malloc(sizeof(int));
    if (pthread_join(th[i], (void **)&r) != 0)
    {
      perror("Error occured while joining threa\n");
      return 2;
    }
    sum += *r;
    free(r);
  }
  printf("The total sume is %d\n.", sum);
  return 0;
}