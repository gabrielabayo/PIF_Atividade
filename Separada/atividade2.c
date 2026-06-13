#include <stdio.h>

void aplicar_desconto(float *preco, float percentual) {
    *preco -= *preco * (percentual / 100.0f);
}

int main(void) {
    float preco = 100.0f;

    printf("Preco antes do desconto: R$ %.2f\n", preco);

    aplicar_desconto(&preco, 10.0f);

    printf("Preco apos 10%% de desconto: R$ %.2f\n", preco);

    return 0;
}
