#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
int n, valorLido;
printf("Digite um numero inteiro: ");
scanf("%d", &n);
arq = fopen("ex2.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "%d\n", n);
fclose(arq);
arq = fopen("ex2.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%d", &valorLido);
printf("Valor lido do arquivo = %d\n", valorLido
);
fclose(arq);
return 0;
}