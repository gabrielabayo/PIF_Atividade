#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int   id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float percentual) {
    p->preco -= p->preco * (percentual / 100.0f);
}

void imprimir_produtos(Produto *ptr, int qtd) {
    printf("\n%-5s %-20s %s\n", "ID", "Produto", "Preco (R$)");
    printf("-------------------------------\n");
    for (int i = 0; i < qtd; i++) {
        printf("%-5d Produto #%-10d %.2f\n",
               (ptr + i)->id,
               (ptr + i)->id,
               (ptr + i)->preco);
    }
    printf("\n");
}

int main(void) {
    int n;
    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &n);

    Produto *produtos = (Produto *) malloc(n * sizeof(Produto));
    if (produtos == NULL) {
        fprintf(stderr, "Erro: falha na alocacao de memoria.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Produto %d ---\n", i + 1);
        printf("ID   : ");
        scanf("%d",  &(produtos + i)->id);
        printf("Preco: ");
        scanf("%f", &(produtos + i)->preco);
    }

    imprimir_produtos(produtos, n);

    free(produtos);
    produtos = NULL;

    printf("Memoria liberada com sucesso.\n");

    return 0;
}
