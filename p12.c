#include <stdio.h>

int main()
{
    int num;
    int x = 1;
    printf("Digite o valor de x:\n");
    scanf("%d", &num);

    while(x < 21){
        printf("%d x %d = %d\n", num, x, num * x);
        x ++;
    }

    return 0;
}