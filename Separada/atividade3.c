#include <stdio.h>

typedef struct {
    int   id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float percentual) {
    p->preco -= p->preco * (percentual / 100.0f);
}

int main(void) {
    Produto p = {1, 100.0f};
    Produto *ptr = &p;

    printf("Produto %d | Preco antes: R$ %.2f\n", ptr->id, ptr->preco);

    aplicar_desconto(ptr, 10.0f);

    printf("Produto %d | Preco apos 10%% de desconto: R$ %.2f\n",
           ptr->id, ptr->preco);

    return 0;
}
