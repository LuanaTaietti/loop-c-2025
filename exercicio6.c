#include <stdio.h> //algoritmo validação de idade
int main () {
    //variável
        int idade = 0;
    do {
        
        //obter dados
        printf("Digite sua idade: ");
        scanf("%d", &idade);
        printf("Idade digitada: %d\n", idade);

        //validação
        if (idade <= 12) {
            printf("Criança\n");
        }
        else if (idade <= 17) {
            printf("Adolescente\n");
        }
        else if (idade <= 59) {
            printf("Adulto\n");    
        }
        else {
            printf("Idoso\n");
        }
        
    } while (idade >= 0);    

    return 0;
}