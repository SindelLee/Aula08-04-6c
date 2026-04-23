#include <stdio.h>

// função que retorna o maior entre 3 números
int maior_de_tres(int a, int b, int c) {

    // verifica se 'a' é o maior
    if (a >= b && a >= c) {
        return a;
    }

    // verifica se 'b' é o maior
    if (b >= a && b >= c) {
        return b;
    }

    // se não for nem a nem b, então é c
    return c;
}

int main() {

    int num1, num2, num3; // variáveis para guardar os números
    int maior; // variável para guardar o resultado

    // pede o primeiro número
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    
    
    // pede o segundo número
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    
    // pede o terceiro número
    printf("Digite o terceiro numero: ");
    scanf("%d", &num3);


    // chama a função para descobrir o maior número
    maior = maior_de_tres(num1, num2, num3);

    // mostra o resultado final
    printf("O maior numero eh: %d\n", maior);

    return 0;
}