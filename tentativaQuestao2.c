#include<stdio.h>

//essa foi minha tentativa inicial de fazer a questao 2 que eu nao consegui compreender o pq tava dando erro.
//o erro = quando n <= 5, a partir da segunda metade da ultima linha, os valores invertiam de ordem (4 3 2 1 virava 2 3 4 1)
//a partir de n > 6, a penultima linha invertia; n >= 8 os ultimos valores da utima linha desapareciam;

int main(){
    int n;
    scanf("%d", &n);

    int m[n][n];
    if(n >= 2){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n * 2 - 1; j++){
                if(j >= n - (i + 1) && j <= n + (i - 1) && j + i == n - 1 ||  j == i + n - 1){
                    m[i][j] = 1;
                    //"casca" da piramide
                    

                    printf("%d", m[i][j]);

                } else if(j >= n - i && j <= n + (i - 1)){ //"area" da piramide
                    m[i][j] =  1 + m[i - 1][j];
                    //percebi que essa atribuição fazia o codigo dar erro, tanto é que se trocar o printf por qualquer outra coisa, tbm bugava e so funcionava quando eu deletava essa atribuição
                    //porem nao consegui entender o porque disso dar erro e nem consertar o erro.
                    
                    

                    printf("%d", m[i][j]);

                }
                else{
                    printf(" ");
                }

                
                
                
            }
            printf("\n");
        }
    }
    return 0;
}