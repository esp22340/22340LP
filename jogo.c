#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* =========================
   Limpar consola (Windows)
   ========================= */
void limparTela() {
    system("cls");
}

/* =========================
   Jogo principal
   ========================= */
int main() {
    srand(time(NULL));
    int jogar = 1;

    while(jogar) {
        limparTela();

        printf("====================================\n");
        printf("        ADIVINHE O NUMERO\n");
        printf("====================================\n\n");

        int min, max;

        /* =========================
           Definir intervalo valido
           ========================= */
        printf("Defina o intervalo.\n");

        printf("Minimo: ");
        scanf("%d", &min);

        while(1) {
            printf("Maximo: ");
            scanf("%d", &max);

            if(max > min) break;  
            printf("Erro: o maximo deve ser maior que o minimo.\n");
        }

        /* =========================
           Gerar numero secreto
           ========================= */
        int secreto = rand() % (max - min + 1) + min;
        int tentativas = 0;
        int palpite;

        printf("\nJogo iniciado!\n\n");

        /* =========================
           Ciclo de tentativas
           ========================= */
        while(1) {
            printf("Introduza um numero: ");
            scanf("%d", &palpite);

            tentativas++;

            if(palpite == secreto) {
                printf("\nParabens! Acertou no numero %d.\n", secreto);
                printf("Tentativas: %d\n\n", tentativas);
                break;
            } else if(palpite < secreto) {
                printf("O numero secreto e MAIOR.\n\n");
            } else {
                printf("O numero secreto e MENOR.\n\n");
            }
        }

        /* =========================
           Jogar novamente
           ========================= */
        printf("Quer jogar novamente?\n");
        printf("1 - Sim\n");
        printf("0 - Nao\n");
        scanf("%d", &jogar);
    }

    limparTela();
    printf("Obrigado por jogar!\n");
    return 0;
}