#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <semaphore.h>


int main(int argc, char *argv[]) {
      if (argc != 5){
         printf("Uso: p1 N a1 a2 a3\n");
         exit(0);
      }
      else {
          typedef int semaforo;
          semaforo recurso = 1;
          semaforo lectores = 1;
          pid_t pid;
          pid = fork(); // Creación proceso hijo
          if (pid < 0) {
              // Falla creación proceso hijo
              exit(1);
          } else if (pid == 0) {
              // Proceso hijo: nuevo proceso
          } else {
              // Proceso padre sigue por aquí
          }
          return 0;
        }
}