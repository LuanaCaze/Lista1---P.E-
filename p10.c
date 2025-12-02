#include <stdio.h> 
#include <math.h>

int main()
{
    float a, b, c;
    printf("Digite os valoreS de A B e  C da equacao do segudno grau\n");
    scanf("%f %f %f", &a, &b, &c);

    float delta = pow(b, 2) - 4* a* c;

    float x1 = (-b + sqrt(delta)) / (2* a);
    float x2 = (-b - sqrt(delta)) / (2* a);

    if (delta < 0 || a == 0){
        printf("Inmpossivel calcular");
    }
    else{
        printf("As raizes da equacao sao: %.2f e %.2f", x1, x2);
    }

    return 0;

}