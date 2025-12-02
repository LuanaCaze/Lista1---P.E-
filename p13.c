#include <stdio.h>

int main()
{
    int maior;
    int num;
    int posicao;
    printf("Digite um numero inteiro:\n");
    scanf("%d",  &num);
    maior = num;     // inicializa o maior
    posicao = 1;

    for(int i = 1; i <10; i++){
        int novo_num;
        printf("Digite um numero inteiro:\n");
        scanf("%d", &novo_num);

        if(novo_num > maior){
            maior = novo_num;
            posicao = i +1;
        }

        num = novo_num;
    }

    printf("O maior numero e %d\nEle foi o %d numero digitado", maior, posicao);
}