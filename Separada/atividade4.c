#include <stdio.h>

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
    Produto estoque[3] = {
        {1, 49.90f},
        {2, 129.99f},
        {3, 299.00f}
    };

    aplicar_desconto(&estoque[1], 10.0f);

    imprimir_produtos(estoque, 3);

    return 0;
}
