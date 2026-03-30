#include <stdio.h>

int main() {
    int inicio, fin, incremento;
    printf("Ingrese el numero inicial: ");
    scanf("%d", &inicio);
    printf("Ingrese el numero final: ");
    scanf("%d", &fin);
    printf("Ingrese el incremento: ");
    scanf("%d", &incremento);
    if (incremento == 0) {
        printf("El incremento no puede ser 0.\n");
        return 1;
    }
    for (int i = inicio; i <= fin; i += incremento) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}