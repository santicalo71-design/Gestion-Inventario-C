#ifndef INVENTARIO_H
#define INVENTARIO_H

// Prototipos de funciones
void ingresarDatos(char nombres[10][50], float precios[10], int n);
float calcularTotal(float precios[10], int n);
void encontrarExtremos(char nombres[10][50], float precios[10], int n);
float calcularPromedio(float precios[10], int n);
void buscarProducto(char nombres[10][50], float precios[10], int n);

#endif