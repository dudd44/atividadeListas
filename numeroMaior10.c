#include <stdio.h>
int main()
{
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);
    if (numero >= 10)
    {
        printf("seu número é maior que 10\n");
    }
    else
    {
        printf("Seu número é menor que 10\n");
    }
    return 0;
}