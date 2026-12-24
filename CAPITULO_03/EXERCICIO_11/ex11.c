// Calcula a área de um círculo a partir do raio.

#include <math.h>
#include <stdio.h>

// M_PI não faz parte do padrão C99.
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main(void) {
    double raio, raio2, area;
    printf("Insira o valor do raio: ");
    scanf("%lf", &raio);
    raio2 = pow(raio, 2.0);
    area = M_PI * raio2;
    printf("A área do círculo é dada por: %.2lf\n", area);
    return 0;
}
