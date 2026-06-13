#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int   id;
    float preco;
} Produto;


void aplicar_desconto_float(float *preco, float percentual) {
    *preco -= *preco * (percentual / 100.0f);
}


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


    printf("=== Atividade 1: Ponteiro para float ===\n");

    float preco = 100.0f;
    float *ptr_preco = &preco;

    printf("Preco original : R$ %.2f\n", preco);


    *ptr_preco *= 1.10f;

    printf("Preco apos +10%%: R$ %.2f\n", preco);


    printf("\n=== Atividade 2: Passagem por referencia ===\n");

    float preco2 = 200.0f;
    printf("Preco antes do desconto: R$ %.2f\n", preco2);

    aplicar_desconto_float(&preco2, 15.0f);   

    printf("Preco apos 15%% de desconto: R$ %.2f\n", preco2);


    printf("\n=== Atividade 3: Ponteiro para struct ===\n");

    Produto p1 = {1, 350.0f};
    Produto *ptr_p1 = &p1;

    printf("Produto %d | Preco antes: R$ %.2f\n", ptr_p1->id, ptr_p1->preco);

    aplicar_desconto(ptr_p1, 20.0f);  

    printf("Produto %d | Preco apos 20%% desconto: R$ %.2f\n",
           ptr_p1->id, ptr_p1->preco);


    printf("\n=== Atividade 4: Array estatico de Produto ===\n");

    Produto estoque[3] = {
        {1, 49.90f},
        {2, 129.99f},
        {3, 299.00f}
    };

    aplicar_desconto(&estoque[1], 10.0f);  

    imprimir_produtos(estoque, 3);


    printf("=== Atividade 5: Alocacao dinamica (malloc/free) ===\n");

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
        scanf("%d", &(produtos + i)->id);
        printf("Preco: ");
        scanf("%f", &(produtos + i)->preco);
    }

    printf("\nProdutos cadastrados:\n");
    imprimir_produtos(produtos, n);


    free(produtos);
    produtos = NULL;

    printf("Memoria liberada com sucesso.\n");

    return 0;
}