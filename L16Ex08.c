#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char nome[50], nomeLido[50];
float nota, notaLida;
printf("Digite o nome do aluno: ");
scanf("%49s", nome);
printf("Digite a nota: ");
scanf("%f", &nota);
arq = fopen("ex8.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
fprintf(arq, "%s %.2f\n", nome, nota);
fclose(arq);
arq = fopen("ex8.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%49s %f", nomeLido, &notaLida);
printf("Nome lido = %s\n", nomeLido);
printf("Nota lida = %.2f\n", notaLida);
fclose(arq);
return 0;
}