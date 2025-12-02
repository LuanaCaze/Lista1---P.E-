#include <stdio.h>

int main()
{

    float dist;
    float tempo;

    printf("Digite a distancia em km entre os dois carros:\n");
    scanf("%f", &dist);

    tempo = dist/150;

    printf("Vai levar %f minutos para os carros se encontrarem", tempo * 60);

}