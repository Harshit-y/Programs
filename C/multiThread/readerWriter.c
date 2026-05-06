#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>

#define WRITER 2
#define READER 4

sem_t semWrite;
pthread_mutex_t mutexRead;
int readerCount = 0;

void *reader(void *arg)
{
  int idx = *(int *)arg;
  pthread_mutex_lock(&mutexRead);
  readerCount++;
  if (readerCount == 1)
    sem_wait(&semWrite);
  pthread_mutex_unlock(&mutexRead);
  printf("(%d) Reader entry.\n", idx);
  printf("(%d) Reading...\n", idx);
  sleep(1);
  printf("(%d) Reader exit.\n", idx);

  pthread_mutex_lock(&mutexRead);
  readerCount--;
  if (readerCount == 0)
    sem_post(&semWrite);
  pthread_mutex_unlock(&mutexRead);
  free(arg);
}

void *writer(void *arg)
{
  int idx = *(int *)arg;
  sem_wait(&semWrite);
  printf("(%d) Writer entry.\n", idx);
  printf("(%d) Writing...\n", idx);
  sleep(1);
  printf("(%d) Writer exit.\n", idx);
  sem_post(&semWrite);
  free(arg);
}

int main(int *argc, char *argv[])
{
  pthread_t tw[WRITER];
  pthread_t tr[READER];
  pthread_mutex_init(&mutexRead, NULL);
  sem_init(&semWrite, 0, 1);
  for (int i = 0; i < WRITER; i++)
  {
    int *id = (int *)malloc(sizeof(int));
    *id = i;
    if (pthread_create(tw + i, NULL, writer, id) != 0)
    {
      perror("Error creating thread.\n");
      return 1;
    }
  }
  for (int i = 0; i < READER; i++)
  {
    int *id = (int *)malloc(sizeof(int));
    *id = i;
    if (pthread_create(tr + i, NULL, reader, id) != 0)
    {
      perror("Error creating thread.\n");
      return 1;
    }
  }

  for (int i = 0; i < WRITER; i++)
  {
    if (pthread_join(tw[i], NULL) != 0)
    {
      perror("Error joining thread.\n");
      return 2;
    }
  }
  for (int i = 0; i < READER; i++)
  {
    if (pthread_join(tr[i], NULL) != 0)
    {
      perror("Error joining thread.\n");
      return 2;
    }
  }
  sem_destroy(&semWrite);
  pthread_mutex_destroy(&mutexRead);

  return 0;
}