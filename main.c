#include <stdio.h>
#include <stdlib.h>

void calcularHMS() {
    int totalSegundos;
    printf("\nDigite o total de segundos: ");
    scanf("%d", &totalSegundos);

    int horas = totalSegundos / 3600;
    int minutos = (totalSegundos % 3600) / 60;
    int segundos = totalSegundos % 60;

    printf("Resultado: %02d:%02d:%02d\n", horas, minutos, segundos);
}

int isPar(int numero) {
    if (numero % 2 == 0)
        return 1;
    else
        return 0;
}

int isImpar(int numero) {
    if (numero % 2 != 0)
        return 1;
    else
        return 0;
}

float media(float a, float b) {
    return (a + b) / 2.0;
}

int maior(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int menor(int a, int b) {
    if (a < b)
        return a;
    else
        return b;
}

int main() {
    int opcao;
    int num, x, y;
    float nota1, nota2;

    do {
        printf("\n \n");
        printf("         programas disponiveis\n");
        printf("\n \n");
        printf("1 - Calcular Horas , Minutos , Segundos\n");
        printf("2 - Verificar se um numero e PAR\n");
        printf("3 - Verificar se um numero e IMPAR\n");
        printf("4 - Calcular Media de dois numeros\n");
        printf("5 - Encontrar o Maior numero\n");
        printf("6 - Encontrar o Menor numero\n");
        printf("0 - Sair do programa\n");
        printf("======================================\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                calcularHMS();
                break;

            case 2:
                printf("\nDigite um numero: ");
                scanf("%d", &num);
                if (isPar(num) == 1)
                    printf("%d e PAR!\n", num);
                else
                    printf("%d nao e par!\n", num);
                break;

            case 3:
                printf("\nDigite um numero: ");
                scanf("%d", &num);
                if (isImpar(num) == 1)
                    printf("%d e IMPAR!\n", num);
                else
                    printf("%d nao e impar!\n", num);
                break;

            case 4:
                printf("\nDigite a primeira nota: ");
                scanf("%f", &nota1);
                printf("Digite a segunda nota: ");
                scanf("%f", &nota2);
                printf("Media = %.2f\n", media(nota1, nota2));
                break;

            case 5:
                printf("\nDigite o primeiro numero: ");
                scanf("%d", &x);
                printf("Digite o segundo numero: ");
                scanf("%d", &y);
                printf("Maior valor = %d\n", maior(x, y));
                break;

            case 6:
                printf("\nDigite o primeiro numero: ");
                scanf("%d", &x);
                printf("Digite o segundo numero: ");
                scanf("%d", &y);
                printf("Menor valor = %d\n", menor(x, y));
                break;

            case 0:
                printf("\nfinalizando programa\n");
                break;

            default:
                printf("\nOpcao invalida Tente novamente.\n");
        }

        if (opcao != 0) {
            printf("\nPressione ENTER para voltar ao menu...");
            getchar();
            getchar();
        }

    } while (opcao != 0);

    system ("pause");

    return 0;
}