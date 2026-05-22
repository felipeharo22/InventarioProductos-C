#include<stdio.h>
#include<string.h>
#include"funciones.h"

#include <stdio.h>


int main (int argc, char *argv[]) {
    
int contProd=0;
Producto inventario[15];
int opc1=0;
int opc2=0;

do
{
    opc1=menu();    
    switch (opc1)
    {
    case 1:
        contProd=registrarProducto(inventario,contProd);
        break;
    
    case 2:
        mostrarTabla(inventario,contProd);
        break;

    case 3:
        buscarProducto(inventario,contProd);
        break;

    case 4:
        venderStock(inventario,contProd);
        break;

    case 5:
        /* code */
        break;
    

    default:
        break;
    }
    
    printf("Desea ingresar otra opcion? 1.Si 2.No");
    opc2=validarEnteroConRango(1,2);
} while (opc2==1);


    return 0;
}