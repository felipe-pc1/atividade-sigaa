#include "../algoritmos.h"

void mergeSort(int v[], int n, Metricas *m) {
    (void)v; (void)n; (void)m;  /* TODO */
}
mergeSort(v, n, m):            // função pública
    se n < 2 → retorna         // nada a ordenar (e evita malloc(0))
    aux = malloc(n * sizeof(int))
    se aux == NULL → trate o erro e retorne
    ordena(v, aux, 0, n-1, m)  // função static, recursiva
    free(aux)

ordena(v, aux, esq, dir, m):
    se esq >= dir → retorna
    meio = esq + (dir - esq) / 2
    ordena(v, aux, esq, meio, m)
    ordena(v, aux, meio+1, dir, m)
    intercala(v, aux, esq, meio, dir, m)