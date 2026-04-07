#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char palavra[50];
char lida[50];
printf("Digite uma palavra: ");
scanf("%49s", palavra);
arq = fopen("ex11.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fputs(palavra, arq);
fclose(arq);
arq = fopen("ex11.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fgets(lida, sizeof(lida), arq);
printf("Palavra lida = %s\n", lida);
fclose(arq);
return 0;
}