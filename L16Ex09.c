#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char linha[100];
int i;
arq = fopen("ex9.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
for (i = 1; i <= 10; i++) {
fprintf(arq, "2 x %d = %d\n", i, 2 * i);
}
fclose(arq);
arq = fopen("ex9.txt", "r");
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