#include<stdio.h>

int main(){
    int b, l, h;

    do{
    printf("indique o valor da base desejado, sabendo que o valor deve ser ímpar:");
    scanf("%d", &b);

    printf("indique o valor da largura to tronco, sabendo que o valor deve ser ímpar e menor que a metade do valor da base e que seja no mínimo 1:");
    scanf("%d", &l);

    printf("indique o valor da altura do tronco, sabendo que o valor deve ser menor que a metade do valor da base e que seja no mínimo 2:");
    scanf("%d",&h);
    if(b % 2 != 1 || l % 2 != 1 || l >= (b + 1) / 2 || l <= 1 || h >= (b + 1) / 2 || h <= 2){
         printf("valor inválido detectado, por favor insira os valores novamente\n");
    }

    }while(b % 2 != 1 || l % 2 != 1 || l >= (b + 1) / 2 || l <= 1 || h >= (b + 1) / 2 || h <= 2);
    
        for(int i = 0; i < b - ((b - 1) / 2); i++){
            for(int j = 0; j < b * 2 - 1; j++){
                 if(j >= b - (i + 1) && j <= b + (i - 1)){
                    printf("*");
                 }
                 else{
                    printf(" ");
                 }
            }
            printf("\n");
        }
        for(int i = 0; i < h; i++){
            for(int j = 0; j < b * 2 - 1; j++){
                if(j < b - (l + 1)/2 || j >= b + (l + 1)/2 - 1){ //acabei fazendo meu if fazer a funçao do meu else aqui
                    printf(" ");
                }
                else{
                    printf("*");
                }
            }
            printf("\n");
        }
    return 0;
    
}