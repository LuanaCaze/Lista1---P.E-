#include <stdio.h>

int main()
{
    int salario;

    printf("Digite o valor do seu salario:\n");
    scanf("%d", &salario);

    float reajuste;

    if (salario < 1500){
        reajuste = 0.2 * salario;
        float novo_salario = salario + reajuste;
        printf(" Novo salario: %.2f\n Reajuste: %.2f\n Percentual = 20%%", novo_salario, reajuste);
    }
    else if (salario >= 1500 && salario < 5000){
        reajuste = 0.15 * salario;
        float novo_salario = salario + reajuste;
        printf(" Novo salario: %.2f\n Reajuste: %.2f\n Percentual = 15%%", novo_salario, reajuste);
    }
    else{
        reajuste = 0.1 * salario;
        float novo_salario = salario + reajuste;
        printf(" Novo salario: %.2f\n Reajuste: %.2f\n Percentual = 10%%", novo_salario, reajuste);
    }

    return 0;
}