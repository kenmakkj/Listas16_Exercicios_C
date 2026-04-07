#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
int i, n, valor, soma = 0;
arq = fopen("ex6.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
for (i = 0; i < 5; i++) {
printf("Digite o %d numero: ", i + 1);
scanf("%d", &n);
fprintf(arq, "%d\n", n);
}
fclose(arq);
arq = fopen("ex6.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fscanf(arq, "%d", &valor) == 1) {
soma = soma + valor;
}
printf("Soma dos valores lidos = %d\n", soma);
fclose(arq);
return 0;
}