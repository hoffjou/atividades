#include<stdio.h>
//nao tinha como fazer losango de diagonal par do jeito que tava na imagem (par nao tem uma diagonal central), entao fiz outro tipo de losango caso a diagonal fosse par.


int main(){
    int n;
    printf("indique o valor da diagonal principal:");
    scanf("%d", &n);

    if(n % 2 == 1){
        for(int i = 0; i < n - ((n - 1) / 2); i++){
            for(int j = 0; j < n * 2 - 1; j++){
                 if(j >= n - (i + 1) && j <= n + (i - 1)){
                    printf("*");
                 }
                 else{
                    printf(" ");
                 }
            }
            printf("\n");
        }
        for(int i = n - ((n + 1) / 2) - 1; i >= 0; i--){
            for(int j = n * 2 - 2; j >= 0;j --){
                if(j >= n - (i + 1) && j <= n + (i - 1)){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else{
        for(int i = 0; i < n ; i++){
            for(int j = n - 1; j >= 0; j--){
               if(i >= j){
                printf("* ");

               }
               else{
                printf(" ");
               }
            }
            printf("\n");
        }
        for(int i = n - 2; i >= 0; i--){
            for(int j = n - 1;j >= 0; j--){
                if(i >= j){
                    printf("* ");
                }
                else{
                    printf(" ");
                }
            }
            printf("\n");
        }
            

    }
    


}