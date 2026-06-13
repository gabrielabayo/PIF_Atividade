#include <stdio.h>

int main(void) {
    float preco = 100.0f;
    float *ptr = &preco;

    printf("Preco original : R$ %.2f\n", preco);

    *ptr *= 1.10f;

    printf("Preco apos +10%%: R$ %.2f\n", preco);

    return 0;
}
