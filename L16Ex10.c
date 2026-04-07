#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
float n, valor, soma = 0.0f, media;
int i, contador = 0;
arq = fopen("ex10.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
for (i = 0; i < 4; i++) {
printf("Digite o %d valor: ", i + 1);
scanf("%f", &n);
fprintf(arq, "%.2f\n", n);
}
fclose(arq);
arq = fopen("ex10.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fscanf(arq, "%f", &valor) == 1) {
soma = soma + valor;
contador++;
}
media = soma / contador;
printf("Media dos valores lidos = %.2f\n", media
);
fclose(arq);
return 0;
}