//aula 08/04 6c triplo
#include <stdio.h>
int triplo (int);
int main (void){
    
    int R;
        printf("Digite um numero inteiro: ");
        scanf("%d", &R);
    
        R = triplo (R);    
        printf("%d", (R));
        return 0;
       
}
    int triplo (int x) {
    return x * 3;
}