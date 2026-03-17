#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


/* run this program using the console pauser or add your own getch, system("pause") or input loop */
bool realsIguals(double r1, double r2, double precisio) {
    r1 = r1 - r2;
    if (r1 < 0.0) {
        r1 = -r1;
    }
    return r1 < precisio;
}
void Fibonacci(int *element, int n) {
    int anterior, nou;

    anterior = 1;
    *element = 1;
    while (n > 1) {
        n = n - 1;
        nou = anterior + *element;
        anterior = *element;
        *element = nou;
    }
}

int main(int argc, char *argv[]) {
	double precisio, rao_previa, rao;
    int e0, e1, e2, n;
    bool trobat;


    printf("Introdueix la precisio: ");
    scanf("%lf", &precisio);

    Fibonacci(&e0, 0);
    Fibonacci(&e1, 1);
    Fibonacci(&e2, 2);

    n = 2;
    rao_previa = (double)e1 / (double)e0;
    rao = (double)e2 / (double)e1;
    trobat = realsIguals(rao, rao_previa, precisio);

    while (!trobat) {
        e0 = e1;
        e1 = e2;
        n = n + 1;
        Fibonacci(&e2, n);
        rao_previa = rao;
        rao = (double)e2 / (double)e1;
        trobat = realsIguals(rao, rao_previa, precisio);
    }


    printf("Rao auria aproximada: %.5f\n", rao);
    printf("Terme de la serie de Fibonacci: %d\n", n);
	return 0;
}
