#include <stdio.h>
#include <math.h>
#include <windows.h>

int ehPrimo(int numero) {
    if (numero <= 1) {
        return 0; 
    }

    for (int i = 2; i <= sqrt(numero); i++) {
        if (numero % i == 0) {
            return 0; 
        }
    }

    return 1; 
}

int main() {
    int n;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (ehPrimo(n)) {
        printf("%d é um número primo.\n", n);
    } else {
        printf("%d não é um número primo.\n", n);
    }

    return 0;
}