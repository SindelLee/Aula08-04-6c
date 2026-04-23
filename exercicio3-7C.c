#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// função que retorna número aleatório de 0 a 9
int gerarNumero() {
    return rand() % 10;
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int gerarNumero() {
    return rand() % 10;
}

int main() {
    int numero1, numero2;
    int chuteUsuario;
    int somaCerta;

    srand(time(NULL));

    numero1 = gerarNumero();
    numero2 = gerarNumero();

    somaCerta = numero1 + numero2;

    printf("Resolva: %d + %d = ?\n", numero1, numero2);

    scanf("%d", &chuteUsuario);


    if (chuteUsuario == somaCerta) {
        printf("Acertou!\n"); // exatamente como pedido
    } else {
        printf("Errou!\n");
    }

    return 0;
}