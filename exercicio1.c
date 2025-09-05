#include <stdio.h> //exercício para pedir um número positivo e verificar se ele é positivo

int main () {
    int numero; //variável

    do { //declara as instruções a serem repetidas 
        printf("Digite um número positivo: "); //pede para o usuário digitar o número
        scanf("%d", &numero); //lê o número digitado

        printf("Número digitado: %d\n", numero);
    }while (numero > 0); //é a condição para que as instruções possam ou não ser repetidas

    return 0;
}