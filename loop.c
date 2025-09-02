#include <stdio.h>

int main() {
    int cont = 0; //variável (vale 0)

    printf("======WHILE======\n"); //testa antes de executar
    while(cont < 5) { //comparação (se 0 é < que 5)
        printf("%d\n", cont); //mostra o resultado na tela (imprimir na tela)
        //cont = cont + 1; //foi criada uma condição de incremento (aumento)| é somado de 1 em 1 ao valor inicial de cont (0) até atingir o valor da expressão em while
        cont +=1; 
    }

    printf("====DO...WHILE====\n"); //testa depois de executar
    int cont2 = 0;
    do {
        printf("%d\n", cont2);
        //cont2 = cont2 + 1;
        cont2++; // soma +1
    }while (cont2 < 5);

    printf("========FOR=======\n"); 
    for(int cont3 = 0; cont3 < 5; cont3++) { //a varoável declarada dentro do loop só existe ali dentro
        printf("%d\n", cont3);
    }

    return 0;
}