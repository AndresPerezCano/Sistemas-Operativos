#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <semaphore.h>

typedef struct {
    int lectores = 0;
    int escritores = 0;
} memoria_compartida_t;

#define nombreSemaforo "/semaforo"

int main (int argc, char *argv[]) {
    int variables = shm_open("/memoriaCompartida", 0_CREAT | 0_RDWR, 0644);
    sem_t *semaforo = sem_open(nombreSemaforo, 0_CREAT, 0644, 1)
