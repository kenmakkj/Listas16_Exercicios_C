#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char texto[100];
arq = fopen("ex1.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "Ola arquivo\n");
fclose(arq);
arq = fopen("ex1.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fgets(texto, sizeof(texto), arq);
printf("Conteudo lido: %s", texto);
fclose(arq);
return 0;
}