#include <stdio.h>
#include <windows.h>

int main()
{

    int num;
    int resposta;

    puts("------------------------------------");
    puts("|        CONVERSOR DE BASES        |");
    puts("------------------------------------");
    Sleep(2000);
    system("cls");

    puts("Deseja inciciar?");
    puts("[1] - Sim");
    puts("[2] - Nao");
    scanf("%d", &resposta);

    while (resposta == 1)
    {
        system("cls");

        // Primeiro Insert - Espero que o único
        puts("Insira um numero positivo menor  ou iqual a 255 para ser convertido em binario:");
        scanf("%d", &num);
        system("cls");

        // Caso a resposta seja errada
        while (num < 0 || num > 255)
        {
            puts("O Numero nao e positivo, tente novamente");
            Sleep(1000);
            system("cls");
            puts("Insira um numero positivo para ser convertido em binario:");
            scanf("%d", &num);
        }
        system("cls");

        printf("\n\nO numero %d em binario equivale a: ", num);

        int numFinal[8];
        for (int i = 7; i >= 0; i--)
        {
            numFinal[i] = num % 2;
            num = num / 2;
        }

        for (int i = 0; i <= 7; i++)
        {
            printf("%d", numFinal[i]);
            if (i == 3)
            {
                printf(" ");
            }
        }

        printf("\n\nDeseja Continuar?\n");
        puts("[1] - Sim");
        puts("[2] - Nao");
        scanf("%d", &resposta);
    }

    system("cls");
    printf("Acabamos por aqui");

    return 0;
}