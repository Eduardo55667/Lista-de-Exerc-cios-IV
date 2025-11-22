#include <stdio.h>
#include <string.h>

struct aluno
{
    char nome[50];
    int idade;
    float nota;
};

int mostrar(struct aluno v[],int qtd){
    int i;
    if (qtd == 0)
    {
        printf("Nenhum aluno cadastrado\n");
        return 0;
    }
    for ( i = 0; i < qtd; i++)
    {
        printf("Aluno %d\n",i);
        printf("Nome: %s\n",v[i].nome);
        printf("Idade: %d\n", v[i].idade);
        printf("Nota: %.2f\n", v[i].nota);
    }
    return qtd;
}

int criar(struct aluno  v[], int qtd){
    if (qtd == 4)
    {
        printf("Limite de alunos atingido\n");
        return qtd;
    }
    printf("Digite o nome: ");
    scanf("%s", v[qtd].nome);

    printf("Digite a idade: ");
    scanf("%d",&v[qtd].idade);

    printf("Digite a nota: ");
    scanf("%f",&v[qtd].nota);

    qtd++;
    return qtd;
}

int remover(struct aluno v[], int qtd){
    int i, indice;
    if (qtd == 0)
    {
        printf("Nenhum aluno para remover\n");
        return qtd;
    }
    printf("Digite o aluno (0 a %d):", qtd - 1);
    scanf("%d",&indice);

    if (indice < 0 || indice >= qtd)
    {
        printf("Aluno invalido\n");
        return qtd;
    }
    for ( i = indice; i < qtd - 1; i++)
    {
        v[i] = v[i + 1];
    }
    qtd--;
    printf("Aluno removido\n");
    return qtd;
}
int main (){
    struct aluno vetor[4];
    int qtd = 0;
    int opcao = 0;
     while (opcao != 4)
     {
        printf("-----MENU----\n");
        printf("1 - Cria aluno\n");
        printf("2 - Mostrar alunos\n");
        printf("3 - Remover aluno\n");
        printf("4 - Sair\n");
        printf("Opcao: ");
        scanf("%d",&opcao);
   
     if (opcao == 1)
     {
        qtd = criar (vetor, qtd);
     }
     else if (opcao == 2)
     {
        mostrar(vetor, qtd);
     }
     else if (opcao == 3)
     {
        qtd = remover(vetor, qtd);
     }
     
     else if (opcao == 4)
     {
        printf("Saindo...\n");
     }
     else
     {
        printf("Opcao invalida\n");
     }
       }
     return 0;
}