#include <stdio.h> //Leia um número digitado e apresente a tabuada desse número 
int main () {
    int numero = 0;

    printf("Digite um número inteiro: "); 
    scanf("%d", &numero);
    printf("Número digitado: %d\n", numero);

    for(int mult = 1; mult <=10; mult++) { //for= estrutura de repetição 
        printf("%d * %d = %d\n", mult, numero, (mult * numero)); //imprime na tela um número inteiro
    }

    return 0;
}