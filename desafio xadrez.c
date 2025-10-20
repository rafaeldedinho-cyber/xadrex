#include      <stdio.h>
int main(){
    
    //simulaçao do movimento das peças
    // torre
    // a torre se move em linha reta(horizontal ou vertical).
    //aqui ela vai se mover 5 casas para a direita.

    int movimentotorre = 5;
    printf("=== Movimento da TORRE ===\n");

    for(int i = 1 ; i <= movimentotorre; i++){
        printf("Direita- %d\n" , i);
    }
    printf("\n");
    // bispo 
    // o bispo se move na diagonal
    // aqui ele vai se mover 5 casas para cima e direita

    int movimentobispo = 5;
    int contadorbispo = 1;
    printf("====Movimento do BISPO ====\n");

    while(contadorbispo <= movimentobispo){
        printf("Cima - Direita %d\n" , contadorbispo);
        contadorbispo++;
    }

    printf("\n");
    //rainha
    // a rainha pode se mover em todas as direções.
    //aqui ela vai se mover 8 casas para a esquerda.

    int movimentorainha =8;
    int contadorrainha =1;
    printf("====Movimento da RAINHA ====\n");
    
    do{
        printf("Esquerda- %d\n", contadorrainha);
        contadorrainha++;
    } while (contadorrainha <= movimentorainha);

    printf("\n === fim da simulção ===\n");

    return 0;
}