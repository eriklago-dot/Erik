#include <stdio.h>
#include<string.h>

int main() {
    int qtdCPF;
    printf("Você deseja cadastrar o CPF com quantos dígitos? (11 ou 14): ");
    scanf("%d", &qtdCPF);
    char nome[100], cpf[qtdCPF];
    int idade; 
    printf("Digite seu nome: ");
    scanf("%99[^\n]", nome);  
    
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite seu CPF: ");
    scanf("%11s", cpf);  
    
    printf("\nNome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("CPF: %s\n", cpf);

    return 0;
}