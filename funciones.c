#include<stdio.h>
#include<string.h>
#include"funciones.h"




//Generales

int validarEnteroConRango(int a, int b){
    int aux=0;
    int n;
   do
   {
    aux=scanf("%d",&n);
   while((getchar())!='\n');
   
   
   if (aux!=1||n<a||n>b)
   {
     printf("Error: El valor ingresado es incorrecto\n");
        printf("Vuelva a ingresarlo: \n");
   }    
   } while (aux!=1||n<a||n>b);
   return n;
}
float validarFloatConRango(float a, float b){
    int aux=0;
    float n;
   do
   {
    aux=scanf("%f",&n);
   while((getchar())!='\n');
   
   
   if (aux!=1||n<a||n>b)
   {
     printf("Error: El valor ingresado es incorrecto\n");
        printf("Vuelva a ingresarlo: \n");
   }    
   } while (aux!=1||n<a||n>b);
   return n;
}
void leerCadena(char cadena[],int n){
int len;
fgets(cadena,n,stdin);
len=strlen(cadena)-1;
cadena[len]='\0';



}
int menu(){
    int opc=0;
    printf("\n=====MENU=====\n");
    printf("1.Registrar producto\n");
    printf("2.Mostrar inventario\n");
    printf("3.Buscar producto\n");
    printf("4.Actualizar stock\n");
    printf("5.Eliminar producto\n");
    opc=validarEnteroConRango(1,5);
    return opc;


}
void mostrarTabla(Producto productos[], int contProd){
    if (contProd==0)
    {
        printf("No se han registrado productos\n");
        return;
    }
printf ("Nombre\t\t\tID\t\t\tCategoria\t\t\tPrecio\t\tStock\t\t\n");
for (int i = 0; i < contProd; i++)
{
    printf("%s\t\t\t%d\t\t\t%s\t\t\t%.2f\t\t%d\t\t\n", productos[i].nombreProd,
                                                    productos[i].IDprod,
                                                    productos[i].categoria,
                                                    productos[i].precio,
                                                    productos[i].stock);
}

    

}


int registrarProducto(Producto productos[], int contProd){
    int encontrado=0;
    int IDprod=0;
    
    if (contProd>=15)
    {
        printf("Se excedio el numero de productos\n");
        return contProd;
    }

    do
    {
    encontrado=0;
    printf("Ingrese el ID del producto %d\n",contProd+1);
        IDprod=validarEnteroConRango(1000,9999);

        for (int i = 0; i < contProd; i++)
        {
            if (IDprod==productos[i].IDprod)
            {
                encontrado=1;
                break;
            }
            
        }
        if (encontrado==1)
        {
            printf("El ID ya ha sido registrado\n");
            
        }
        
        else
        {

            productos[contProd].IDprod=IDprod;
        }
    } while (encontrado==1);
    
    
    printf("Ingrese el nombre del producto %d\n",contProd+1);
    leerCadena(productos[contProd].nombreProd,50);
    printf("Ingrese la categoria del producto (Numero): 1.Laptops\n2.Celulares\n3.Accesorios \n");
    int opcCategoria=validarEnteroConRango(1,3);
    
    if (opcCategoria==1)
    {
        strcpy(productos[contProd].categoria,"Laptops");
    }
     if (opcCategoria==2)
    {
        strcpy(productos[contProd].categoria,"Celulares");
    }
     if (opcCategoria==3)
    {
        strcpy(productos[contProd].categoria,"Accesorios");
    }

    printf("Ingrese el precio del producto\n");
    productos[contProd].precio=validarFloatConRango(1,10000);
    printf("Ingrese la cantidad de stock\n");
    productos[contProd].stock=validarEnteroConRango(1,99999);

    return contProd+1;
}

void venderStock(Producto productos[], int contProd){
    int encontrado=0;
    if (contProd==0)
    {
        printf("No se han registrado productos\n");
        return;
    }
printf("Ingrese el ID del producto que desea actualizar el stock");
int seleccionID = validarEnteroConRango(1000,9999);
    for (int i = 0; i < contProd; i++)
    {
        if (seleccionID==productos[i].IDprod)
        {
            printf("Cuantas unidades desea vender? Stock actual:%d ",productos[i].stock);
            int stockVendido = validarEnteroConRango(1,productos[i].stock);
            productos[i].stock=productos[i].stock-stockVendido;
            encontrado=1;
            return;
        }
        
    }
    
    if (encontrado==0)
    {
        printf("Ese ID no ha sido registrado");
        return;
    }
    
}

void buscarProducto(Producto productos[], int contProd){
int IDbuscado;    
int encontrado=0;
    if (contProd==0)
    {
        printf("No se han registrado productos\n");
        return;
    }
printf("Buscar por:\n 1.ID\n2.nombre\n");
int opcBuscar = validarEnteroConRango(1,2);

if (opcBuscar==1)
{
    printf("Ingrese el ID del producto\n");
    IDbuscado=validarEnteroConRango(1000,9999);
    for (int i = 0; i < contProd; i++)
    {
        if (IDbuscado==productos[i].IDprod)
        {
            printf("====Informacion de %s====",productos[i].nombreProd);
            printf("ID:%d\nCategoria:%s\nPrecio:%f\nStock:%d\n",
                                                    productos[i].IDprod,
                                                    productos[i].categoria,
                                                    productos[i].precio,
                                                    productos[i].stock);
        encontrado=1;    
        return;
        }
        
    }
    

}

if (opcBuscar==2)
{
    printf("Ingrese el nombre del producto\n");
    char nombreProd[30];
    leerCadena(nombreProd,30);
    for (int i = 0; i < contProd; i++)
    {
        if (strcmp(productos[i].nombreProd,nombreProd)==0)
        {
            printf("====Informacion de %s====",productos[i].nombreProd);
            printf("ID:%d\nCategoria:%s\nPrecio:%f\nStock:%d\n",
                                                    productos[i].IDprod,
                                                    productos[i].categoria,
                                                    productos[i].precio,
                                                    productos[i].stock);
            encontrado=1;
                                                    return;
        }
        
    }
    
}

if (encontrado==0)
{
    printf("No se ha encontrado el produco\n");
    return;
}

}