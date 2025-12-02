#include <stdio.h>

int main()
{
    int n;
    printf("Digite o valor de n:\n");
    scanf("%d", &n);

    float x, y;

    for (int i = 0; i < n; i++){
        printf("Digite dois valores;\n");
        scanf("%f %f", &x, &y);

        if (y ==0){
            printf("Divisao impossivel");
        }

        else{
            printf("A divisao de %.1f por %.1f resulta em: %.2f\n", x, y, x/y);
        }
    }

    return 0;

}