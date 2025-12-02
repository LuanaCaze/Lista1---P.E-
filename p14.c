#include <stdio.h>

int main()
{
    int m, n;

    printf("Digite dois numeros inteiros:\n");
    scanf("%d %d", &m, &n);

    int soma = 0;

    if (m > n){
        int x = m;
        m = n;
        n = x;
    }


    while (m < n+1){
        printf("%d\n", m);
        soma += m;
        
        if (m <= 0 || n <= 0){
            break;
        }

        m++;
    }

    printf("Soma = %d", soma);

    return 0;

}