#include <stdio.h>

int main()
{
    int x;
    int y;

    printf("Digite um valor x:\n");
    scanf("%i", &x);
    printf("Digite um valor y:\n");
    scanf("%i", &y);

    if (x > 0 && y > 0){
        printf("Quadrante I");
    }
    
    if (x < 0 && y > 0){
        printf("Quadrante II");
    }

    if (x < 0 && y  < 0){
        printf("Quadrante III");
    }

    if (x > 0 && y < 0){
        printf("Quadrante IV");
    }

    if (x == 0 && y == 0){
        printf("Origem");
        
    }

    if (x == 0 && y != 0){
        printf("Eixo X");
    }

    if (y == 0 && x != 0){
        printf("Eixo Y");
    }


    return 0;
}