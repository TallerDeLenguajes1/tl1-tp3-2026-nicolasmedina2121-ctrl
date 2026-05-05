#include <stdio.h>  
#include <string.h>
#include <stdlib.h>
#define CANT_NOMBRES 5

int main(){
    char *nombres[CANT_NOMBRES];
    char buffer[50];
    for(int i= 0; i < CANT_NOMBRES; i++){
        printf("Ingrese el nombre %d: ", i+1);
        gets(buffer);
        nombres[i] = (char *)malloc(strlen(buffer) + 1);
        strcpy(nombres[i], buffer);
    }
    // Liberar la memoria asignada
    for(int i = 0; i < CANT_NOMBRES; i++){
        free(nombres[i]);
    }
}