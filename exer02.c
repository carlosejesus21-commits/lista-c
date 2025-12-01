#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
setlocale(LC_ALL, "portuguese");

int altura, base, res;

fflush(stdin);
printf("informe a altura do retangulo: \n");
scanf("%d", &altura);
printf("Informe a base do retangulo: \n");
scanf("%d", &base);

 res = (base * altura);

printf("A area do retangulo é = %d m. \n", res);

    system("pause");
    return 0;
}