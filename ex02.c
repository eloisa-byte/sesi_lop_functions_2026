#include <stdio.h>

int fatorial(int n){
    int fat = 1;

    for(int i = 1; i <= n; i++){
        fat *= i;
    }

    return fat;
}

int main(){
    int numero;

    printf("Digite um numero inteiro e positivo: ");
    scanf("%d", &numero);

    printf("Fatorial de %d = %d", numero, fatorial(numero));

    return 0;
}