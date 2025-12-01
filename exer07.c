#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

void main(){
setlocale(LC_ALL, "portuguese");


 int i, n;

printf("Informe um número para a tabuada: \n");
scanf(" %d", &n);

 printf("\nT A B U A D A ");
 printf("\n=============="); 

for(i = 0; i<=10; i++){
    printf("\n %d + %d = %d", n, i, (n + i));



}
printf("\n=============="); 


    system("pause");
}