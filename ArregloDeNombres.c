#include <stdio.h>  
#include <string.h>
#include <stdlib.h>
#define CANT_NOMBRES 5

void MostrarPersonas(char *nombres[], int cantidad);

int main(){
    char *nombres[CANT_NOMBRES];
    char buffer[50];
    for(int i= 0; i < CANT_NOMBRES; i++){
        printf("Ingrese el nombre %d: ", i+1);
        gets(buffer);
        nombres[i] = (char *)malloc(strlen(buffer) + 1);
        strcpy(nombres[i], buffer);
    }
    MostrarPersonas(nombres, CANT_NOMBRES);

    for(int i = 0; i < CANT_NOMBRES; i++){
        free(nombres[i]);
    }
}

void MostrarPersonas(char *nombres[], int cantidad){
    printf("Los nombres ingresados son:\n");
    for(int i = 0; i < cantidad; i++){
        puts(nombres[i]);
    }
}
