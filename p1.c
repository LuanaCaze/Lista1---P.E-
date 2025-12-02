#include <stdio.h> 

int main ()
{
    float A;
    float B;
    printf("Digite o primeiro valor decimal\n");
    scanf("%f", &A);
    printf("Digite o segundo valor decimal\n");
    scanf("%f", &B);

    float media = A * 3.5 + B * 7.5 / 3.5 + 7.5;
    
    printf("MEDIA = %.5f", media);

    return 0;
}