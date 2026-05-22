#include<stdio.h>
#include<string.h>

typedef struct 
{
    int IDprod;
    char nombreProd[50];
    char categoria[50];
    float precio;
    int stock;
}Producto;

int menu();
int validarEnteroConRango(int a, int b);
float validarFloatConRango(float a, float b);
int registrarProducto(Producto productos[], int contProd);
void mostrarTabla(Producto productos[], int contProd);
void buscarProducto(Producto productos[], int contProd);
void venderStock(Producto productos[], int contProd);