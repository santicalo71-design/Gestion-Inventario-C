#include <stdio.h>
#include <string.h>
#include "inventario.h"

void ingresarDatos(char nombres[10][50], float precios[10], int n) {
    for(int i = 0; i < n; i++) {
        printf("Producto %d - Nombre: ", i + 1);
        scanf("%s", nombres[i]);
        printf("Producto %d - Precio: ", i + 1);
        scanf("%f", &precios[i]);
    }
}

float calcularTotal(float precios[10], int n) {
    float suma = 0;
    for(int i = 0; i < n; i++) suma += precios[i];
    return suma;
}

float calcularPromedio(float precios[10], int n) {
    return calcularTotal(precios, n) / n;
}

void encontrarExtremos(char nombres[10][50], float precios[10], int n) {
    int idxMax = 0, idxMin = 0;
    for(int i = 1; i < n; i++) {
        if(precios[i] > precios[idxMax]) idxMax = i;
        if(precios[i] < precios[idxMin]) idxMin = i;
    }
    printf("\nMas caro: %s ($%.2f)", nombres[idxMax], precios[idxMax]);
    printf("\nMas barato: %s ($%.2f)\n", nombres[idxMin], precios[idxMin]);
}

void buscarProducto(char nombres[10][50], float precios[10], int n) {
    char destino[50];
    int encontrado = 0;
    printf("\nIngrese nombre a buscar: ");
    scanf("%s", destino);
    for(int i = 0; i < n; i++) {
        if(strcmp(nombres[i], destino) == 0) {
            printf("Precio de %s: $%.2f\n", nombres[i], precios[i]);
            encontrado = 1;
            break;
        }
    }
    if(!encontrado) printf("Producto no encontrado.\n");
}