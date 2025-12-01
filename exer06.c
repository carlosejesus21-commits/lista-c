#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL, "portuguese");


char nome[50];
int idade;

printf("Digite seu nome: ");
fgets(nome, 50, stdin);
printf("O nome digitado foi: %s \n", nome);


printf("Digite sua idade: ");
 scanf("%d", &idade);
 printf("A idade digitada foi: %d\n", idade);

    system("pause");
    return 0;
}