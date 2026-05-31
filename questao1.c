#include <stdio.h>

int main(){
    int l, e;
    printf("informe o lado do quadrado desejado:");
    scanf("%d", &l);

    printf("digite 1 caso você deseja um quadrado preenchido ou 2 caso queira um quadrado oco:");
    scanf("%d", &e);

    switch (e){
    case 1:
    for(int i = 0; i < l; i++){
        for(int j = 0; j < l; j++){
            printf("*");
        }
        printf("\n");
    }
    break;
    
    case 2:
    for(int i = 0; i < l; i++){
        for(int j = 0; j < l; j++){
            if(i == 0 || i == l - 1 || j == 0 || j == l - 1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
         printf("\n");
    }
    break;
    
    default:
    printf("comando inválido");
    
    }

}