#include <stdio.h>
#include <math.h>

int main(void) {
    int byte[8] = {0, 0, 0, 1, 1, 1, 0, 1},
        j = 0;
    double decimal = 0;

    printf("Número binario:\n");

    for (int x = 0; x < 8; x++) {
        printf("%d", byte[x]);
    }

    for (int i = 7; i >= 0; i--) {
        decimal += byte[i] * (pow(2, j));
        j += 1;
    }

    printf("\n");

    printf("Conversión a decimal:\n");
    printf("%.2f\n", decimal);

    return 0;
}
