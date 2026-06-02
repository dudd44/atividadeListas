#include <stdio.h>
int main()
{
    int numero;
    printf("Digite a temperatura: ");
    scanf("%d", &numero);
    if (numero >= 30)
    {
        printf("Muito quente\n");
    }
    else
    {
        printf("Temperatura agradável\n");
    }
    return 0;
}