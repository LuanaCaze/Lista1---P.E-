#include <stdio.h>

int main ()
{
    int N;

    printf("Digite o total de segundos:\n");
    scanf("%i", &N);

    int hour = N / 3600;
    int min = N / 60;
    int seg = N - (hour * 3600 + min);

    printf("%i : %i : %i", hour, min, seg);

    return 0;


}