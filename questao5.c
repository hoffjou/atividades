#include<stdio.h>

int main(){
    int n;

    printf("informe a medida da altura que deseja:");
    scanf("%d", &n);

    int m[n][n];

    for(int i = 0; i < n; i++){
        for(int j = n - 1; j >= 0; j--){
            if(i == j || j == 0){
                m[i][j] = 1;
                printf("%d ", m[i][j]);

            }
            else if(i > j && i + j != i){
               m[i][j] = m[i - 1][j - 1] + m[i - 1][j];
               printf("%d ", m[i][j]);

                }

           else{
            printf(" ");
           }
            
        }
        printf("\n");
    }
    return 0;


}