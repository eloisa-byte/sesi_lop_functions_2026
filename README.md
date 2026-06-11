# Funções
Funções são blocos de código reutilizáveis que realizam uma tarefa específica. Elas permitem que você escreva código mais organizado, modular e fácil de manter. Em C, as funções são definidas com um nome, um tipo de retorno e uma lista de parâmetros (opcional).

## Tecnologias
Linguagem C
DevC++

## Como Testar

Clone o repositório
Abra o arquivo .c com o DevC++
Pressione F11 para compilar e executar

## Desafios

## Desafio 1
Escreva um programa com 4 funções que realizem as operações básicas de soma, subtração, multiplicação e divisão. O programa deve solicitar ao usuário dois números em seguida exibir um menu para escolher a operação desejada e mostrar o resultado.

## Solução

``` C
#include<stdio.h>
#include<windows.h>

int soma(int a, int b){
	return a + b; 
}
int subtracao(int a, int b){
	return a - b;
}
int multiplicacao(int x, int y){
	return x * y;
}
int divisao(int x, int y){
	if(y == 0){
		return 0;
	}else{
		return x / y;
	}
}
void main(){
	SetConsoleOutputCP(CP_UTF8);
	
	int n1, n2; 
	char op;
	
	printf("Digite dois números inteiros:\n");
	scanf("%d %d", &n1, &n2);
	
	printf("Escolha uma opção\n");
	
	printf("\t'+' Somar\n");
	
	printf("\t'-' Subtrair\n");
	
	printf("\t'*' MUltiplicar\n");
	
	printf("\t'/' Dividir\n");
	scanf(" %c", &op);
	
	switch(op){
		case '+': printf("A soma de %d + %d = %d", n1, n2, soma(n1, n2)); break;
		case '-': printf("A subtração de %d - %d = %d", n1, n2, subtracao(n1, n2)); break;
		case '*': printf("A multiplicação de %d * %d = %d", n1, n2, multiplicacao(n1, n2)); break;
		case '/': printf("A divisão de %d / %d = %d", n1, n2, divisao(n1, n2)); break;
		default: printf("Opção inválida");
	}
	
	getch();
}
```

## Desafio 2

Crie um programa que contenha uma função para calcular o fatorial de um número. O programa deve solicitar ao usuário um número inteiro e exibir o resultado do fatorial.

## Solução

``` C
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
```

## Desafio 3

Escreva um programa que contenha uma função para verificar se um número é primo. O programa deve solicitar ao usuário um número inteiro e exibir se ele é primo ou não.

## Solução

``` C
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
```

## Desafio 4

Crie um programa que contenha uma função para calcular a média de um array de números. O programa deve solicitar ao usuário o tamanho do array, os elementos do array e exibir a média dos números.

## Solução

``` C
#include <stdio.h>
#include <windows.h>
int media(num){
	int val, med, soma = 0;
	for(int i = 0; i<num; i++){
		printf("Digite o %dº valor:", i+1);
		scanf("%d", &val);
		soma += val;
	}
	med = soma / num;
	return med;
}

void main(){
	SetConsoleOutputCP(CP_UTF8);
	int num;
	printf("Digite quantos valores estarão em sua média:\n");
	scanf("%d", &num);
	printf("Sua média é %d", media(num));
	getch();
}
```

## Desafio 5

Escreva um programa que contenha uma função para ordenar um array de números em ordem crescente. O programa deve solicitar ao usuário o tamanho do array, os elementos do array e exibir o array ordenado.

## Solução

``` C
#include <stdio.h>
#include <windows.h>
void crescente(int num){
	int temp, vet[num];
	for(int i = 0; i < num; i++){
		printf("Digite um valor:");
		scanf("%d", &vet[i]);
	}
	for(int i = 0; i<num; i++){
		for(int j = 0; j<num; j++){
			if(vet[i]<vet[j]){
				temp = vet[j];
				vet[j] = vet[i];
				vet[i] = temp;
			}
		}
	}
	for(int i = 0; i<num; i++){
		printf("%d", vet[i]);
	}
}
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int num;
	printf("Quantos valores seu vetor irá ter?\n");
	scanf("%d", &num);
	fflush(stdin);
	crescente(num);
	getch();
}
```
