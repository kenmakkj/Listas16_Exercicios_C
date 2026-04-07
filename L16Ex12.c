#include <stdio.h>
#include <stdlib.h>
int main() {
FILE *arq;
char nome[50], nomeLido[50];
float nota, notaLida;
int i;
arq = fopen("ex12.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo para escrita.\
n");
return 1;
}
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: ");
scanf("%49s", nome);
printf("Nota: ");
scanf("%f", &nota);
fprintf(arq, "%s %.2f\n", nome, nota);
}
fclose(arq);
arq = fopen("ex12.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
printf("\nDados lidos do arquivo:\n");
while (fscanf(arq, "%49s %f", nomeLido, &
notaLida) == 2) {
printf("Nome: %s - Nota: %.2f\n", nomeLido,
notaLida);
}
fclose(arq);
return 0;
}