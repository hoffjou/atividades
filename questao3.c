#include<stdio.h>

int main(){
    int l, e;
    printf("informe o tamanho do lado desejado:");
    scanf("%d", &l);

    printf("digite 1 caso queira o triângulo totalmente preenchido ou digite 2 caso queira o triângulo oco:");
    scanf("%d", &e);

    switch(e){
        case 1:
        for(int i = 0; i < l; i++){
            for(int j = 0; j < l; j++){
                if(i >= j){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            printf("\n");
        }
        break;

        case 2:
        for(int i = 0; i < l; i++){
            for(int j = 0; j < l; j++){
                if(j == 0 || j == i || i == l - 1){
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
        printf("comando inválido.\n");



    }

}