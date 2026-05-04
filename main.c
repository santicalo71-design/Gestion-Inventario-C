#include <stdio.h>
#include "inventario.h"

int main() {
    char nombres[10][50];
    float precios[10];
    int n = 10; // Segun requerimiento maximo 10

    printf("--- GESTION DE INVENTARIO ---\n");
    ingresarDatos(nombres, precios, n);

    printf("\n--- RESULTADOS ---");
    printf("\nPrecio Total: $%.2f", calcularTotal(precios, n));
    printf("\nPrecio Promedio: $%.2f", calcularPromedio(precios, n));
    
    encontrarExtremos(nombres, precios, n);
    buscarProducto(nombres, precios, n);

    return 0;
}