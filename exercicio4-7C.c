#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// função para gerar número aleatório
int gerarNumero() {
    return rand() % 10;
}

int main() {
    int numA, numB;
    int resposta;
    int resultado;
    int pontos = 0;

    srand(time(NULL)); // iniciar aleatoriedade

    while (1) { // loop infinito até errar

        numA = gerarNumero();
        numB = gerarNumero();

        resultado = numA + numB;

        printf("Quanto é %d + %d?\n", numA, numB);

        scanf("%d", &resposta);


        if (resposta == resultado) {
            pontos++; // soma ponto
            printf("Acertou! Pontos: %d\n\n", pontos);
        } else {
            printf("Errou! O correto era %d\n", resultado);
            printf("Pontuação final: %d\n", pontos);
            break; // sai do loop quando errar
        }
    }

    return 0;
}