#include<stdio.h> 

int main(){
    int n, z;

    printf("informe a quantidade de linhas que voce deseja:");
    scanf("%d", &n);

    if(n >= 2){
       for(int i = 0; i < n; i++){
        for(int j = 0; j < 2 * n - 1; j++){
            if(j >= n - (i + 1) && j <= n - 1){
                z = i + j - n + 2;
                printf("%d", z);


            }
            else if(j >= n && j <= n + (i - 1)){
                z = n + i - j ;
                printf("%d", z);

            }
            else{
                printf(" ");
            }
        }
        printf("\n");
       }
    }
    else{
        printf("valor muito baixo, tente a partir de 2.");
    }
    return 0;
}
