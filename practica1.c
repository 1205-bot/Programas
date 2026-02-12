#include<stdio.h>

void crearMensaje();
void descifrarMensaje();

int main(){
    short opcion=0;

    do {
        printf("\n====================");
        printf("\n Escitala espartana \n");
        printf("====================\n\n");
        printf("Cual deseas realizar?:\n\n");
        printf("1) Crear mensaje cifrado.\n");
        printf("2) Descifrar mensaje.\n");
        printf("3) Salir.\n");

        printf("Opcion: ");
        scanf("%hu", &opcion);

        switch(opcion) {
            case 1:
            crearMensaje();
            break;

            case 2:
            descifrarMensaje();
            break;

            case 3:
            break;

            default:
            printf("Opción no válida.\n");
        }
    } while(opcion != 3);

    return 0;
}

void crearMensaje() {
    int ren, col, i, j, k=0;

    printf("\n------Crear mensaje------\n");

    printf("Ingresar el tamano de la escitala.\n");
    printf("Renglones: ");
    scanf("%i",&ren);
    printf("Columnas: ");
    scanf("%i",&col);

    char escitala[ren][col];
    char texto[ren * col + 1];

    printf("Escriba el texto a cifrar (maximo %d caracteres): ", ren*col);
    scanf(" %[^\n]", texto); 

    for (i = 0 ; i < ren ; i++) {
        for (j = 0 ; j < col ; j++) {
            if (texto[k] != '\0') {
                escitala[i][j] = texto[k++];
            } else {
                escitala[i][j] = ' '; // O un carácter de relleno
            }
        }

    }
    
    printf("\nEl texto en la tira queda de la siguiente manera:\n");

    for (i=0 ; i<col ; i++) {
        for (j=0 ; j<ren ; j++) {

            printf("%c", escitala[j][i]);
        }
    }
    printf("\n\n");
}

void descifrarMensaje() {
    int ren, col, i, j, k=0;

    printf("\n------Decifrar mensaje------\n");
    printf("Ingresar el tamano de la escitala.\n");
    printf("Renglones: ");
    scanf("%i",&ren);
    printf("Columnas: ");
    scanf("%i",&col);

    char escitala[ren][col];
    char texto[ren * col + 1];

    printf("Escriba el texto a descifrar: ");
    scanf(" %[^\n]", texto);

    for (i=0 ; i < col ; i++) {
     for (j=0 ; j<ren ; j++) {
        if (texto[k] != '\0') {
                escitala[j][i] = texto[k++];
            } else {
                escitala[j][i] = ' '; // O un carácter de relleno
            } 
     }
    }
   
   
    printf("\nEl texto descifrado es:\n");
    for (i=0 ; i < ren ; i++) {
        for (j=0 ; j < col ; j++) {
            printf("%c", escitala[i][j]);
        }
    }
    printf("\n");
}