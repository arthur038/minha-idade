#include <stdio.h>
#include <stdlib.h>
 
void main() {

int cliente;
int idade;

    printf("digite sua idade \n");
    scanf("%d", &idade);

    if (idade <=10){

        printf("voce e um cliente crianca\n");
    } 
    else if (idade <= 17){
        printf("voce e um cliente adolescente/ jovem\n");
    }
    else if (idade <= 59){
        printf("voce e um cliente adulto\n");
    }
    else if (idade >= 59 && idade < 98){
        printf("voce e um cliente idoso\n");
    }
    
    
    else if (idade >=100) {
    

        printf("idade invalida/you are dead\n");
    }
    
    
  return 0;  
}
       