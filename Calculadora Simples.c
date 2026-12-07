// Programa em C para realizar operações aritméticas, relacionais e lógicas com três números inteiros

#include <stdio.h>
 
int main() {

    // 1. Declaracao das variaveis
    int n1, n2, n3;

    // 2. Variaveis para os resultados
    int soma, subtracao, multiplicacao;
    float divisao;

    // 3. Entrada de dados
    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &n2);

    printf("Digite o terceiro numero inteiro: ");
    scanf("%d", &n3);

    // 4. Operadores aritmeticos
    soma = n1 + n2 + n3;
    subtracao = n1 - n2 - n3;
    multiplicacao = n1 * n2 * n3;

    printf("\n--- OPERACOES ARITMETICAS ---\n");

    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", subtracao);
    printf("Multiplicacao: %d\n", multiplicacao);

    // 5. Verificacao para evitar divisao por zero
    if (n2 != 0 && n3 != 0) {
        divisao = (float)n1 / n2 / n3;
        printf("Divisao: %.2f\n", divisao);
    } else {
        printf("Divisao: Nao e possivel dividir por zero.\n");
    }

    // 6. Operadores relacionais
    printf("\n--- OPERACOES RELACIONAIS ---\n");

    if (n1 > n2) {
        printf("O primeiro numero e maior que o segundo.\n");
    } else {
        printf("O primeiro numero nao e maior que o segundo.\n");
    }

    if (n2 < n3) {
        printf("O segundo numero e menor que o terceiro.\n");
    } else {
        printf("O segundo numero nao e menor que o terceiro.\n");
    }

    if (n1 > n3) {
        printf("O primeiro numero e maior que o terceiro.\n");
    } else {
        printf("O primeiro numero nao e maior que o terceiro.\n");
    }

    // 7. Operadores logicos
    printf("\n--- OPERACOES LOGICAS ---\n");

    if (n1 > 0 && n2 % 2 == 0) {
        printf("O primeiro numero e positivo e o segundo numero e par.\n");
    } else {
        printf("As duas condicoes nao sao verdadeiras simultaneamente.\n");
    }

    return 0;
    
}
