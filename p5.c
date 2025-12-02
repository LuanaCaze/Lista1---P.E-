#include <stdio.h>
#include <math.h>

int main()
{
    float R;
    printf("Digite o valor do Raio:\n");
    scanf("%f", &R);

    float volume = (4.0/3) * 3.141559 * pow(R, 3);

    printf("VOLUME = %.3f", volume);

    return 0;
}