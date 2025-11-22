#include <stdio.h>

struct aluno
{
    char nome[50];
    int idade;
    float nota;
};

int main(){
struct aluno vetor[5];
int i, indice;

for ( i = 0; i < 5; i++)
{
    printf("Aluno %d\n", i+1);
    
    printf("Digite o nome: ");
    scanf("%s",vetor[i].nome);

    printf("Digite a idade: ");
    scanf("%d",&vetor[i].idade);

    printf("Digite a nota: ");
    scanf("%f",&vetor[i].nota);
}
    printf("Escolha o aluno (1 a 5):\n ");
    scanf("%d",&indice);

    if (indice < 1 || indice > 5)
    {
        printf("Aluno invalido\n");
        return 0;
    }
    indice = indice - 1; 
    //Aqui ajusta o valor do vetor para o valor que o usario digitar
    
    printf("Digite a nova nota: ");
    scanf("%f",&vetor[indice].nota);

    printf("Dados Atualizados\n");
    printf("Nome: %s\n", vetor[indice].nome);
    printf("Idade: %d\n", vetor[indice].idade);
    printf("Nota: %.2f\n", vetor[indice].nota);

return 0;
}