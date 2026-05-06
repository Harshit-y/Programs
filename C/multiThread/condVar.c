#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

int fuel = 0;
pthread_mutex_t mutexFuel;
pthread_cond_t condFuel;

void *filiingTank(void *arg)
{
  for (int i = 0; i < 5; i++)
  {
    pthread_mutex_lock(&mutexFuel);
    fuel += 60;
    printf("filling tank %d\n", fuel);
    pthread_cond_broadcast(&condFuel);
    pthread_mutex_unlock(&mutexFuel);
    sleep(1);
  }
}

void *car(void *arg)
{
  pthread_mutex_lock(&mutexFuel);
  while (fuel < 40)
  {
    printf("Waiting for fuel..\n");
    pthread_cond_wait(&condFuel, &mutexFuel);
    // Unlock
    // Wait
    // Lock
  }
  fuel -= 40;
  printf("got fuel %d\n", fuel);
  pthread_mutex_unlock(&mutexFuel);
}

int main(int *argc, char *argv[])
{
  pthread_t th[5];
  pthread_mutex_init(&mutexFuel, NULL);
  pthread_cond_init(&condFuel, NULL);
  for (int i = 0; i < 5; i++)
  {
    if (i != 0)
    {
      if (pthread_create(th + i, NULL, car, NULL) != 0)
      {
        perror("Error creating thread.\n");
        return 1;
      }
    }
    else
    {
      if (pthread_create(th + 0, NULL, filiingTank, NULL) != 0)
      {
        perror("Error creating thread.\n");
        return 2;
      }
    }
  }

  for (int i = 0; i < 2; i++)
  {
    if (pthread_join(th[i], NULL) != 0)
    {
      perror("Error joining thread.\n");
      return 3;
    }
  }
  pthread_mutex_destroy(&mutexFuel);
  pthread_cond_destroy(&condFuel);

  return 0;
}