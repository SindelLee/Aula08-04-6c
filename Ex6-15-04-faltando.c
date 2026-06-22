#include <stdio.h>

int menor(int a, int b) { // conta
    if (a < b)
        return a;
    else
        return b;
}

//definir var
    int main() {
    int n1, n2, n3, m;
    
//inputar no sistema
    printf("Digite 3 numeros: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    m = menor(n1, n2);
    m = menor(m, n3);

    printf("O menor numero e: %d\n", m);

    return 0;
}