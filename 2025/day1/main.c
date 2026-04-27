#include <stdio.h>

int main()
{

    // Leitura do Arquivo
    FILE *arquivo;

    arquivo = fopen("input.txt", "r");

    if (arquivo == NULL) {
        printf("Erro: Não foi possível abrir o arquivo\n");
        return 1;
    }

    // Variaveis de Entrada
    int clique;
    char direcao;

    // Variaveis de Estado do Cofre
    int posicao = 50;
    int senha = 0;

    // Leitura dos dados em um laço
    while (fscanf(arquivo, " %c%d", &direcao, &clique) == 2) {

        if (direcao == 'R') {
            posicao = (posicao + clique) % 100;
        } else if (direcao == 'L') {
            posicao = (posicao - clique) % 100;

            if(posicao < 0) {
                posicao = posicao + 100;
            }
        }

        if (posicao == 0){
            senha++;
        }
    }

    fclose(arquivo);

    printf("A senha real do cofre eh: %d\n", senha);

    return 0;
}