#include <stdio.h>

int main()
{
    int inicio, min_init;
    int fim, min_fim;

    printf("Digite a hora e o minuto de inicio  do jogo:\n");
    scanf("%d:%d", &inicio, &min_init);

    printf("Digite a hora e o minuto de termino do jogo:\n");
    scanf("%d:%d", &fim, &min_fim);

    int minsI = inicio * 60 + min_init;
    int minsF = fim * 60 + min_fim;

    int dif = minsF - minsI;

    if (dif > 0){
        int horas = dif / 60;
        int min = dif % 60;
        printf("O jogo tem duracao de  %d horas e %d minutos", horas, min);
    }
    int x;

    if (dif <= 0){
        x = 1440 - minsI;
        int total = x + minsF;

        int Nhoras = total / 60;
        int Nmin = total % 60;

        printf("O jogo tem duracao de  %d horas e %d minutos", Nhoras, Nmin);
    }


    return 0;

}