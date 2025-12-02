#include <stdio.h>

int main()
{
    int dist;
    float gas;

    printf("Digite a distancia total percorrida em km:\n");
    scanf("%i", &dist);
    printf("Digite a quantidade de combustivel gasto em litros \n");
    scanf("%f", &gas);

    float consumo = dist / gas;

    printf("%.3f km/L", consumo);

    return 0;

}