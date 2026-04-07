#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char linha[100];
arq = fopen("ex5.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "Linha 1\n");
fprintf(arq, "Linha 2\n");
fprintf(arq, "Linha 3\n");
fclose(arq);
arq = fopen("ex5.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fgets(linha, sizeof(linha), arq) != NULL)
{
printf("%s", linha);
}
fclose(arq);
return 0;
}