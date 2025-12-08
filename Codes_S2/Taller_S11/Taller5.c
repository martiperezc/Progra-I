#include <stdio.h>
#include <string.h>
#include <ctype.h>

//numeros enteros (id del libro)
//titulo del libro de hasta 100 chr cadena
//autor del libro de hasta 50 chr cadena
//año de publicacion del libro entero
//estado (prestado o disponible) cadena


//mostrar lista de libros en tabla
// buscar libro por titulo o id y mostrar info del libro
//actualizar el estado del libro (prestado o disponible)
// Eliminar libro

//solo 10 libros max
//usar struct
//id unico
//validar entradas


int entero(const char *mensaje) {
    char entrada[50];
    int valido = 0, i, numero;

    while (!valido) {
        printf("%s", mensaje);
        fgets(entrada, sizeof(entrada), stdin);
        entrada[strcspn(entrada, "\n")] = '\0'; // quitar salto de línea

        valido = 1;
        for (i = 0; i < strlen(entrada); i++) {
            if (!isdigit(entrada[i])) {
                valido = 0;
                break;
            }
        }

        if (valido) {
            sscanf(entrada, "%d", &numero);
            return numero; // devolvemos el num
        } else {
            printf("ingrese un numero valido\n");
        }
    }
    return 0; // nunca debería llegar aquí
}



typedef struct libro{

    int id;
    int fecha; //año de publicacion para no confundirme
    char titulo[120];
    char autor[120];
    char estado[120];

}libro;

int main(){

    int longitudT, longitudA, k;

    k = entero("por favor ingrese cuantos libros desea ingresar");

    libro biblioteca[k];

    for (int i = 0; i < k; i++) {

        biblioteca[i].id = entero("por favor ingrese el id del libro");
        biblioteca[i].fecha = entero("por favor ingrese el year de publciacion del libro");

       
        printf("Por favor ingrese el titulo del libro %d no mayor a 100 caracteres\n", i+1);
        fgets(biblioteca[i].titulo, sizeof(biblioteca[i].titulo), stdin);
        biblioteca[i].titulo[strcspn(biblioteca[i].titulo, "\n")]='\0';

        longitudT = strlen(biblioteca[i].titulo);

        while (longitudT > 100) {
        printf("Por favor ingrese el titulo del libro %d correcto no mayor a 100 caracteres\n", i+1);
        fgets(biblioteca[i].titulo, sizeof(biblioteca[i].titulo), stdin);
        biblioteca[i].titulo[strcspn(biblioteca[i].titulo, "\n")]='\0'; 

        longitudT = strlen(biblioteca[i].titulo);

        }
        
        printf("Por favor ingrese el autor del libro %d no mayor a 50 caracteres\n", i+1);
        fgets(biblioteca[i].autor, sizeof(biblioteca[i].autor), stdin);
        biblioteca[i].autor[strcspn(biblioteca[i].autor, "\n")]='\0';

        longitudA = strlen(biblioteca[i].autor);


        while (longitudA > 50) {
        printf("Por favor ingrese un autor del libro %d correcto no mayor a 50 caracteres\n", i+1);
        fgets(biblioteca[i].autor, sizeof(biblioteca[i].autor), stdin);
        biblioteca[i].autor[strcspn(biblioteca[i].autor, "\n")]='\0';

        longitudA = strlen(biblioteca[i].autor);

        }

        printf("Por favor ingrese el estado del libro %d (prestado o disponible)\n", i+1);
        fgets(biblioteca[i].estado, sizeof(biblioteca[i].estado), stdin);
        biblioteca[i].estado[strcspn(biblioteca[i].estado, "\n")]='\0';        

    }

    printf("%-5s %-25s %-10s\n", "N", "NOMBRE", "ID");
    printf("-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n");

    for (int i = 0; i < k ; i++) {
        printf("%-5d %-25s %-10d\n", i+1 , biblioteca[i].titulo, biblioteca[i].id);
    }

    char decision[25], BuscarT[25], SalidaMP[25];
    int num, opcion, BuscarID;

    do {


        printf("Ingrese que desea hacer:\nBuscar\nActualizar\nEliminar\n");
        scanf("%s", &decision);

        while (getchar()!='\n'); 


        if (strcmp(decision, "Buscar")==0 || strcmp(decision, "buscar")==0){
        num = 1;
        } else if (strcmp(decision, "Actualizar")==0 || strcmp(decision, "actualizar")==0) {
        num = 2; 
        }else {
        num = 3;
        }

        switch(num){

        case 1:
        printf("como desea buscar el libro\n--INGRESE EL NUMERO DEL INDICE--\n1)Titulo\n2)ID\n");
        scanf("%d", &opcion);

        while (getchar()!='\n'); 

        switch(opcion){
            

            case 1:
            printf("Ingrese el titulo del libro a buscar\n");
            fgets(BuscarT, sizeof(BuscarT), stdin);
            BuscarT[strcspn(BuscarT, "\n")]='\0';

            for (int i = 0; i < k; i++) {
                if (strcmp(biblioteca[i].titulo, BuscarT)==0) {
                    printf("Informacion del libro %s\n", biblioteca[i].titulo); 
                    printf("ID del libro: %d\n", biblioteca[i].id); 
                    printf("Autor: %s\n", biblioteca[i].autor); 
                    printf("Year: %d\n", biblioteca[i].fecha); 
                    printf("Estado: %s\n", biblioteca[i].estado); 
                }
            }
            break;


            case 2:

            BuscarID = entero("Ingrese el ID del libro a buscar\n");

            for (int i = 0; i < k; i++) {
                if (biblioteca[i].id == BuscarID) {
                    printf("ID: %d\n", biblioteca[i].id); 
                    printf("Titulo del libro %s\n", biblioteca[i].titulo); 
                    printf("Autor: %s\n", biblioteca[i].autor); 
                    printf("Year: %d\n", biblioteca[i].fecha); 
                    printf("Estado: %s\n", biblioteca[i].estado); 
                }
            }
            break;
        }
        break;
        

        case 2:
        printf("Actualizar estado de libro");
        BuscarID = entero("Ingrese el ID del libro a buscar\n");

        for (int i = 0; i < k; i++) {
            if (biblioteca[i].id == BuscarID) {
                printf("ID: %d\n", biblioteca[i].id); 
                printf("Titulo del libro %s\n", biblioteca[i].titulo); 
                printf("Estado: %s\n", biblioteca[i].estado); 


                printf("Por favor ingrese el nuevo estado del libro %d (prestado o disponible)\n", i+1);
                fgets(biblioteca[i].estado, sizeof(biblioteca[i].estado), stdin);
                biblioteca[i].estado[strcspn(biblioteca[i].estado, "\n")]='\0';     
            }
        }
        break;

        case 3:
        printf("Eliminar libro\n");
        BuscarID = entero("Ingrese el ID del libro a eliminar\n");

            for (int i = 0; i < k; i++) {
            if (biblioteca[i].id == BuscarID) {
            // Desplazar los siguientes elementos
            for (int j = i; j < k - 1; j++) {
                biblioteca[j] = biblioteca[j + 1];
            }
            k--; // Reducir cantidad de libros
            printf("Libro con ID %d eliminado correctamente.\n", BuscarID);

        break;

        }

    }

    }

    printf("Desea volver al menu principal? (si o no)\n");
    scanf("%s", &SalidaMP);

    while (getchar()!='\n'); 
       
    } while(strcmp(SalidaMP, "si")==0 || (strcmp(SalidaMP, "Si")==0));
    
return 0;
}