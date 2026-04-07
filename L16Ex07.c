#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
int i, valor;
arq = fopen("ex7.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
for (i = 1; i <= 10; i++) {
fprintf(arq, "%d\n", i);
}
fclose(arq);
arq = fopen("ex7.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
printf("Valores pares lidos do arquivo:\n");
while (fscanf(arq, "%d", &valor) == 1) {
if (valor % 2 == 0) {
printf("%d\n", valor);
}
}
fclose(arq);
return 0;
}