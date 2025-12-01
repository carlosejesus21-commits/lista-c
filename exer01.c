#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

float num;

int main (){
    setlocale(LC_ALL, "portuguese");

    int metro, res;

    printf("Digite os metros: \n");
    scanf(" %f", &metro);

    res = (metro * 100);

    printf("O valor convertido é de %dcentimetros", res);

    system("pause");
    return 0;
}