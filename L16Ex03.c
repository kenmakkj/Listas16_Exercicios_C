#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
int a, b, x, y;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
arq = fopen("ex3.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "%d %d\n", a, b);
fclose(arq);
arq = fopen("ex3.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%d %d", &x, &y);
printf("Soma dos valores lidos = %d\n", x + y);
fclose(arq);
return 0;
}