#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>

#define THREAD_CNT 16

sem_t semLog;

void *routine(void *arg)
{
  int id = *(int *)arg;
  printf("(%d) Waiting to log in....\n", id);
  sem_wait(&semLog);
  printf("(%d) Loged In.\n", id);
  sleep(1);
  printf("(%d) Loged Out.\n", id);
  sem_post(&semLog);
}

int main(int *argc, char *argv[])
{
  pthread_t th[THREAD_CNT];
  sem_init(&semLog, 0, 10);

  for (int i = 0; i < THREAD_CNT; i++)
  {
    int *id = (int *)malloc(sizeof(int));
    *id = i;
    if (pthread_create(th + i, NULL, routine, id) != 0)
    {
      perror("Error creating thread\n.");
      return 1;
    }
  }

  for (int i = 0; i < THREAD_CNT; i++)
  {
    if (pthread_join(th[i], NULL) != 0)
    {
      perror("Error joining thread\n.");
      return 2;
    }
  }

  sem_destroy(&semLog);
  return 0;
}