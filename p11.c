#include <stdio.h>

int main()
{
    int x, y;

    printf("Digite dois numeros inteiros:\n");
    scanf("%d %d", &x, &y);

    int soma = 0;

    if (x < y){
        while (x <y){
            x ++;
            int div= x % 2;
            if (div == 1){
                soma +=  x;
            }
        }
    }
    else if (y < x){
        while (y < x){
            y++;
            int div= y % 2;
            if (div == 1){
                soma +=  y;
            }
        }
    }

    printf("%d", soma);

    return 0;

}