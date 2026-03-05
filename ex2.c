#include <stdio.h>

// definindo struct processo 
typedef struct {
    int numeroProtocolo;
    int status; 
} Processo;

// funcao para atualizar status
void atualizarStatus(Processo *p, int novoStatus) {
    p->status = novoStatus;
}

// funcao para imprimir status  
void imprimirStatus(Processo p) {
    printf("Numero do Protocolo: %d\n", p.numeroProtocolo);
    printf("Status: ");
    
    if (p.status == 0)
        printf("Em analise\n");
    else if (p.status == 1)
        printf("Deferido\n");
    else if (p.status == 2)
        printf("Indeferido\n");
    else
        printf("Status desconhecido\n");
}


int main() {
    Processo proc;
// instanciando objeto processo
    proc.numeroProtocolo = 12345;
    proc.status = 0;

// print status antes
    printf("--Antes da atualizacao--\n");
    imprimirStatus(proc);

//atualização status
    atualizarStatus(&proc, 1);

//print status após atualização
    printf("\n--Depois da atualizacao--\n");
    imprimirStatus(proc);

    return 0;
}