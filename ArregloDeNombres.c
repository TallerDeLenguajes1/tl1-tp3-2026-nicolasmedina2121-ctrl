#include <stdio.h>  
#include <string.h>
#include <stdlib.h>
#define CANT_NOMBRES 5

void MostrarPersonas(char *nombres[], int cantidad);
void BuscarNombre(char *nombres[], int cantidad);

int main(){
    char *nombres[CANT_NOMBRES];
    char buffer[50];
    for(int i= 0; i < CANT_NOMBRES; i++){
        printf("Ingrese el nombre %d: ", i);
        gets(buffer);
        nombres[i] = (char *)malloc(strlen(buffer) + 1);
        strcpy(nombres[i], buffer);
    }
    MostrarPersonas(nombres, CANT_NOMBRES);
    BuscarNombre(nombres, CANT_NOMBRES);
    for(int i = 0; i < CANT_NOMBRES; i++){
        free(nombres[i]);
    }
}

void MostrarPersonas(char *nombres[], int cantidad){
    printf("Los nombres ingresados son:\n");
    for(int i = 0; i < cantidad; i++){
        printf("ID %d: ", i);
        puts(nombres[i]);
    }
}

void BuscarNombre(char *nombres[], int cantidad){
    int idNombre;
    printf("Ingrese el ID del nombre a buscar:");
    scanf("%d", &idNombre);
    if(idNombre >= 0 && idNombre < cantidad){
        printf("El nombre con ID %d es: %s\n", idNombre, nombres[idNombre]);
    } else {
        printf("ID no válido.\n");
    }
}