#include<stdio.h>

float notas[2][2];


int main (){
    //Ciclo for para agregar datos a cada Celda de la matriz
    for (int f=0; f<2; f++){ // Recorre filas.
        
        for(int c=0; c<2; c++){ //Recorre columnas
            printf("Ingrese el numero que sea para:\n fila: %i\n Columna: %i\n", f, c);
            scanf("%f", &notas[f][c]);

        }
    }


    for (int i=0; i<2; i++){ // imprimir arreglo

        for (int j=0; j<2; j++){
            printf("%f\t", notas[i][j]);

        }
        printf("\n");

    }

    return 0;

}