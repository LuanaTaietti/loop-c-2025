#include <stdio.h> //exercício para pedir um número e verificar se o número digitado é par ou ímpar

int main () {
    int numero; //variável

    do { //declara as instruções a serem repetidas 
        printf("Digite um número positivo: "); //pede para o usuário digitar o número
        scanf("%d", &numero); //lê o número digitado

        printf("Número digitado: %d\n", numero);

        if(numero % 2 ==0) {
            printf("Número par\n");
        } else {
            printf("Número ímpar\n");
        }
    }while (numero > 0); //é a condição para que as instruções possam ou não ser repetidas

    return 0;
}