#include <stdio.h> //exercício para pedir dois números inteiros e verificar qual é o maior 

int main () {
    int numeroA, numeroB; //variáveis

    printf("Digite o 1º número: "); //pede para o usuário digitar o número
    scanf("%d", &numeroA); //lê e guarda o número digitado na variável
    printf("Digite o 2º número: ");
    scanf("%d", &numeroB);

    printf("Números digitados: %d, %d\n", numeroA, numeroB); //lê os dois números digitados

    //validação
    if (numeroA > numeroB) { //comparação (se)
        printf("O 1º número é maior: %d\n", numeroA);
        printf("O 2º número é menor: %d\n", numeroB);
    }
    else if (numeroB > numeroA) { // (senao se)
        printf("O 2º número é maior: %d\n", numeroB);
        printf("O 1º número é menor: %d\n", numeroA);
    }
    else { // (senao)
        printf("Os números são iguais\n");
    }
    //cálculo de média
    float media = (numeroA + numeroB) / 2; //float aceita trabalhar com valores quebrados (número com vírgula) | double faz a mesma coisa que o float porem o dobro, ou seja, guarda o dobro de casas decimais 

    printf("A média entre os números é: %f\n", media); //%f faz a utilização do float

    return 0;
}