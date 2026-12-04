# Calculadora simples com 3 números inteiros em C

Comecei incluindo a biblioteca padrão de entrada e saída de dados (<stdio.h>). Em seguida, chamei a função principal do algoritmo (int main()). Dentro da função main, ou seja, dentro das chaves, organizei o programa em 7 seções:

Seção 1: declaração de três variáveis do tipo int: n1, n2 e n3, que armazenam os três números inteiros digitados pelo usuário.

Seção 2: declaração das variáveis que guardam os resultados das operações: soma, subtracao e multiplicacao, do tipo int, e divisao, do tipo float, pois o resultado de uma divisão pode ter casas decimais.

Seção 3: entrada de dados: utilizei a função printf() para solicitar ao usuário cada um dos três números. Em seguida, utilizei a função scanf(), responsável por receber, ler e armazenar os valores digitados nas respectivas variáveis. O especificador %d indica que os valores recebidos são do tipo inteiro, e o operador & indica o endereço de memória da variável onde o valor será guardado.

Seção 4: operadores aritméticos: calculei a soma (n1 + n2 + n3), a subtração (n1 - n2 - n3) e a multiplicação (n1 * n2 * n3) dos três números, armazenando cada resultado em sua variável. Depois, utilizei printf() para exibir os resultados na tela.

Seção 5: verificação para evitar divisão por zero: utilizei a estrutura condicional if com o operador lógico && para verificar se n2 e n3 são diferentes de zero. Se forem, o programa calcula a divisão n1 / n2 / n3, utilizando o cast (float) para garantir que o resultado seja decimal, e o exibe com o especificador %.2f, que apresenta duas casas decimais. Caso contrário, o programa informa que não é possível dividir por zero.

Seção 6: operadores relacionais: utilizei três estruturas if/else para comparar os números entre si: se n1 é maior que n2, se n2 é menor que n3 e se n1 é maior que n3. Para cada comparação, o programa exibe uma mensagem informando se a condição é verdadeira ou falsa.

Seção 7: operadores lógicos: utilizei o operador && (E) para verificar duas condições ao mesmo tempo: se n1 é positivo (n1 > 0) e se n2 é par (n2 % 2 == 0, ou seja, o resto da divisão por 2 é zero). A mensagem de confirmação só é exibida se as duas condições forem verdadeiras simultaneamente. Por fim, utilizei o comando return 0, indicando que o programa foi encerrado corretamente.
