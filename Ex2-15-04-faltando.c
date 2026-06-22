#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// bibliotecas 


int numero() {
    return rand() % 10;  // número de 0 a 9
}

//var
int main() {
    int a, b, resposta;
//randon
    srand(time(NULL));


    a = numero();
    b = numero();


    printf("Quanto eh %d + %d? ", a, b);
    scanf("%d", &resposta);


    if (resposta == a + b)
        printf("Acertou!\n");
    else
        printf("Errou! O resultado era %d\n", a + b);

    return 0;
}