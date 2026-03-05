#include <stdio.h>
#include <string.h>

// definicao de variaveis da struct cidadao
typedef struct
{
    int id;
    char nome[100];
    int idade;
} Cidadao;

// função pra printar os dados da struct cidadao
void imprimirCidadao(Cidadao c)
{
    printf("\n--- Dados do Cidadao ---\n");
    printf("ID: %d\n", c.id);
    printf("Nome: %s\n", c.nome);
    printf("Idade: %d\n", c.idade);
}

int main()
{
    Cidadao c;

    // entrada de dados
    printf("Digite o ID: ");
    scanf("%d", &c.id);

    printf("Digite o nome: ");
    scanf(" %99[^\n]", c.nome);

    printf("Digite a idade: ");
    scanf("%d", &c.idade);

    // chamando funcao de exibir os dados
    imprimirCidadao(c);

    return 0;
}