#include <stdio.h>

struct aluno
{
    char nome[50];
    int idade;
    float nota;
};

int main(){
    struct aluno vetor[5];
    int i;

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

    printf("------LISTA DE ALUNOS------\n");
    for ( i = 0; i < 5; i++)
    {
        printf("Aluno %d\n", i+1);
        printf("Nome: %s\n", vetor[i].nome);
        printf("Idade: %d\n", vetor[i].idade);
        printf("Nota: %.2f\n", vetor[i].nota);
    }
    
return 0;
}