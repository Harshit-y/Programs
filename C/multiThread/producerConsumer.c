#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>
#include <time.h>

#define THREADS 8

int buffer[10];
int count = 0;

pthread_mutex_t bufferMutex;
sem_t semEmpty, semFull;

void *produce(void *arg)
{
  while (1)
  {
    // Produce
    int x = rand() % 100;
    sleep(1);

    // Update buffer
    sem_wait(&semEmpty);
    pthread_mutex_lock(&bufferMutex);

    buffer[count] = x;
    count++;

    pthread_mutex_unlock(&bufferMutex);
    sem_post(&semFull);
  }
}
void *consume(void *arg)
{
  while (1)
  {
    int y = -1;
    // Update buffer
    sem_wait(&semFull);
    pthread_mutex_lock(&bufferMutex);

    y = buffer[count - 1];
    count--;

    pthread_mutex_unlock(&bufferMutex);
    sem_post(&semEmpty);

    // Consume
    printf("Got %d\n", y);
    sleep(1);
  }
}
int main(int *argc, char *argv[])
{
  srand(time(NULL));
  pthread_t th[THREADS];

  pthread_mutex_init(&bufferMutex, NULL);
  sem_init(&semEmpty, 0, 10);
  sem_init(&semFull, 0, 0);

  for (int i = 0; i < THREADS; i++)
  {
    if (i & 1)
    {
      if (pthread_create(th + i, NULL, produce, NULL) != 0)
      {
        perror("Error creating thread.\n");
        return 1;
      }
    }
    else
    {
      if (pthread_create(th + i, NULL, consume, NULL) != 0)
      {
        perror("Error creating thread.\n");
        return 2;
      }
    }
  }

  for (int i = 0; i < THREADS; i++)
  {
    if (pthread_join(th[i], NULL) != 0)
    {
      perror("Error joining thread.\n");
      return 3;
    }
  }

  sem_destroy(&semFull);
  sem_destroy(&semEmpty);
  pthread_mutex_destroy(&bufferMutex);

  return 0;
}