Problema: Existe um cofre que tem um display circular que vai de 0 a 99. Ele gira em duas direções, Left(L) e Right(R). Quando rotacionado para a esquerda, ele vai de encontro a números de menor valor, logo ele diminui. Quando rotacionado para a direita, vai de encontro a números de maior valor, logo ele aumenta. Vamos chamar a posição do display de X.

PS1: O display é circular, o que significa que 0 está ao lado de 99. Caso X = 1, e rotacione L = 2, o valor de X será 99. Assim como caso X = 99, e rotacione R = 10, o valor de X será 9.

O valor de X começa em 50.

PS2: A resposta da senha é referenciada pelo número de vezes que X = 0. Ou seja, após cada rotação, adicionamos o valor de + 1 a senha caso X pare em 0.

Conhecimentos Adquiridos:

- Gerenciamento de Listas Grandes
- Adaptação do código a leitura de um arquivo com a biblioteca <stdio.h>

