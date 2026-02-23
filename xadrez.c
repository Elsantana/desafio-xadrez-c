#include <stdio.h>

/*
    Desafio: Movimentando as Peças do Xadrez
    Nível: Novato

    Objetivo:
    Simular o movimento de três peças de xadrez usando estruturas de repetição em C:
    - Torre  -> for
    - Bispo  -> while
    - Rainha -> do-while

    Regras da simulação:
    - Torre: 5 casas para a direita
    - Bispo: 5 casas na diagonal para cima e à direita
    - Rainha: 8 casas para a esquerda
*/

int main() {
    /* ============================
       DECLARAÇÃO DAS VARIÁVEIS
       ============================ */
    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    int i;                 // contador para o for (Torre)
    int contadorBispo = 0; // contador para o while (Bispo)
    int contadorRainha = 0;// contador para o do-while (Rainha)

    /* ============================
       MOVIMENTO DA TORRE (FOR)
       ============================
       A Torre se move em linha reta.
       Nesta simulação, ela vai andar 5 casas para a direita.
    */
    printf("=== Movimento da Torre ===\n");
    for (i = 0; i < casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n"); // separação visual entre as peças

    /* ============================
       MOVIMENTO DO BISPO (WHILE)
       ============================
       O Bispo se move na diagonal.
       Nesta simulação, ele vai andar 5 casas para cima e à direita.
       A cada casa percorrida, imprimimos as duas direções juntas.
    */
    printf("=== Movimento do Bispo ===\n");
    while (contadorBispo < casasBispo) {
        printf("Cima Direita\n");
        contadorBispo++;
    }

    printf("\n"); // separação visual entre as peças

    /* ============================
       MOVIMENTO DA RAINHA (DO-WHILE)
       ============================
       A Rainha pode se mover em todas as direções.
       Nesta simulação, ela vai andar 8 casas para a esquerda.
       O do-while garante que o bloco execute pelo menos 1 vez.
    */
    printf("=== Movimento da Rainha ===\n");
    do {
        printf("Esquerda\n");
        contadorRainha++;
    } while (contadorRainha < casasRainha);

    /* ============================
       FIM DO PROGRAMA
       ============================ */
    return 0;
}