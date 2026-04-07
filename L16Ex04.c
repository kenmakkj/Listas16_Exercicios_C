#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char palavra[50];
char lida[50];
printf("Digite uma palavra: ");
scanf("%49s", palavra);
arq = fopen("ex4.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "%s\n", palavra);
fclose(arq);
arq = fopen("ex4.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%49s", lida);
printf("Palavra lida do arquivo = %s\n", lida);
fclose(arq);
return 0;
}