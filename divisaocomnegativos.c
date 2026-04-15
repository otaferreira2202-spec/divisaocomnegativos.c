#include <stdio.h>
#include <stdlib.h> 

int main() 
    { 
    int n1, n2;
    int q = 0, r;
    int sinal = 1;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);
    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    if (n2 == 0) 
    {
        printf("Erro: Divisao por zero!\n");
        return 1;
    }

    if ((n1 < 0) ^ (n2 < 0)) 
    { 
        sinal = -1;
    }

    int dividendo = abs(n1);
    int divisor = abs(n2);
    r = dividendo;


    while (r >= divisor) 
    {
        r = r - divisor;
        q++;
    }

    q = q * sinal;
    
 
    if (n1 < 0) 
    {
        r = -r;
    }

    printf("\nQuociente: %d", q);
    printf("\nResto: %d", r);
    printf("\nCriado por Otavio Augusto (https://github.com/otaferreira2202-spec) ");

    return 0;
}
