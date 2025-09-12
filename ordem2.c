#include <stdio.h> //algoritmo de ordem utilizando vetor

int main () {
    int valores [4]; //declara que o vetor pode guardar 4 valores inteiros
    int aux;

    for(int cont = 0; cont <4; cont++) { //o for repete a estrutura do escopo 4 vezes
    printf("Digite um valor inteiro: ");
    scanf("%d", &valores[cont]); 
    }

    for(int cont = 0; cont < 4; cont++){
        if(valores[cont] > valores[cont + 1]) {
            aux = valores[cont];
            valores[cont] = valores[cont + 1];
            valores[cont + 1] = aux;
            cont = -1;
        }
    }

    printf("Valores ordenados: "); //mostra os valores na ordem em que foram digitados
    for(int cont = 0; cont < 4; cont++){
        printf("%d ", valores[cont]);
    }
    printf("\n");

    return 0;
}