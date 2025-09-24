#include <stdio.h>
#include <stdlib.h>

#define MAX 6
#define MAXCARRITO 20

// Productos
int ids[MAX] = {1,2,3,4,5,6};
char *nombres[MAX] = {"Hamburguesa","pizza","Perro Caliente","Arepa Rellena","Empanada","Gaseosa 1.5L"};
float precios[MAX] = {18800,22400,12000,10500,3500,5400};

// Carrito
int carritoId[MAXCARRITO];
int carritoCant[MAXCARRITO];
int nCarrito = 0;

void verProductos(){
    printf("\n=== MENU DE PRODUCTOS ===\n");
    for(int i=0;i<MAX;i++){
        printf("%d. %s - $%.0f\n", ids[i], nombres[i], precios[i]);
    }
}

void agregar(){
    int id, cant;
    verProductos();
    printf("Ingrese ID del producto: ");
    scanf("%d",&id);
    if(id<1 || id>MAX){ printf("Producto no existe.\n"); return; }
    printf("Cantidad: ");
    scanf("%d",&cant);
    if(cant<=0){ printf("Cantidad inválida.\n"); return; }
    carritoId[nCarrito]=id;
    carritoCant[nCarrito]=cant;
    nCarrito++;
    printf("Agregado al carrito.\n");
}

void verCarrito(){
    if(nCarrito==0){ printf("Carrito vacío.\n"); return; }
    float total=0;
    printf("\n=== CARRITO ===\n");
    for(int i=0;i<nCarrito;i++){
        int id=carritoId[i]-1;
        float sub= precios[id]*carritoCant[i];
        printf("%s x%d - $%.0f\n", nombres[id], carritoCant[i], sub);
        total+=sub;
    }
    printf("TOTAL: $%.0f\n", total);
}

void confirmar(){
    if(nCarrito==0){ printf("No hay pedido para confirmar.\n"); return; }
    verCarrito();
    printf("Pedido confirmado. ¡Gracias!\n");
    nCarrito=0; // vaciar carrito
}

int main(){
    int op;
    do{
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Ver productos\n2. Agregar producto\n3. Ver carrito\n4. Confirmar pedido\n5. Salir\n");
        printf("Opcion: ");
        scanf("%d",&op);

        system("cls || clear"); // limpiar pantalla (funciona en Windows y Linux)

        switch(op){
            case 1: verProductos(); break;
            case 2: agregar(); break;
            case 3: verCarrito(); break;
            case 4: confirmar(); break;
            case 5: printf("Saliendo...\n"); break;
            default: printf("Opcion invalida.\n");
        }
    }while(op!=5);
    return 0;
}
