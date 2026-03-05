#include <stdio.h>

// criando struct e variáveis 
typedef struct {
    int numero_documento;
    float valor;
    char status; //P=pago A=aberto
} GuiaArrecadacao;

int main() {

    // vetor estático para inserção de 3 guias
    GuiaArrecadacao guias[3];

    // entrada de dados
    for (int i = 0; i < 3; i++) {
        printf("\n--- Guia %d ---\n", i + 1);

        printf("Numero do documento: ");
        scanf("%d", &guias[i].numero_documento);

        printf("Valor: ");
        scanf("%f", &guias[i].valor);

        printf("Status (P = Pago, A = Aberto): ");
        scanf(" %c", &guias[i].status); 
    }

    // exibindo relatório do lote
    printf("\n===== RELATORIO DO LOTE PROCESSADO =====\n");

    for (int i = 0; i < 3; i++) {
        printf("Guia %d\n", i + 1);
        printf("Numero: %d\n", guias[i].numero_documento);
        printf("Valor: R$ %.2f\n", guias[i].valor);
        printf("Status: %c\n", guias[i].status);
        printf("---------------------------------\n");
    }

    return 0;
}