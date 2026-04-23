#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// função que retorna número aleatório de 0 a 9
int gerarNumero() {
    return rand() % 10;
}

int main() {
    int valorA, valorB;
    int respostaUsuario;
    int resultadoCorreto;

    srand(time(NULL)); // inicia o gerador de aleatório

    valorA = gerarNumero();
    valorB = gerarNumero();

    resultadoCorreto = valorA + valorB;

    printf("Quanto é %d + %d?\n", valorA, valorB);

    scanf("%d", &respostaUsuario);


    if (respostaUsuario == resultadoCorreto) {
        printf("Você acertou!\n");
    } else {
        printf("Errou! O certo era %d\n", resultadoCorreto);
    }

    return 0;
}