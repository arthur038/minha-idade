#include <stdio.h>
#include <stdlib.h>
 
void main() {

int cliente;
int idade;

    printf("digite sua idade \n");
    scanf("%d", &idade);

    if (idade >=5){

        printf("voce e um cliente crianca\n");
    } 
    if (idade >= 12){
        printf("voce e um cliente adolescente/ jovem\n");
    }
    if (idade >= 18){
        printf("voce e um cliente adulto\n");
    }
    else if (idade >= 60){
        printf("voce e um cliente idoso\n");
    }
}


return0;