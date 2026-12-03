#include "../algoritmos.h"

void mergeSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return; /* nada a ordenar: tratado ANTES de alocar */
    }
    int *aux = malloc((size_t)n * sizeof(int));
    if (aux == NULL) {
        fprintf(stderr, "mergeSort: falha ao alocar %d inteiros\n", n);
        return; /* vetor fica inalterado; o chamador detecta pela verificacao */
    }
    mergeSortRec(v, aux, 0, n - 1, m);
    free(aux);
}

static void intercala(int v[], int aux[], int esq, int meio, int dir, Metricas *m) {
    for (int k = esq; k <= dir; k++) {
        aux[k] = v[k];
    }

    int i = esq, j = meio + 1, k = esq;
    while (i <= meio && j <= dir) {
        m->comparacoes++;
        if (aux[i] <= aux[j]) { /* <= mantem a estabilidade */
            v[k++] = aux[i++];
        } else {
            v[k++] = aux[j++];
        }
        m->trocas++;
    }
    while (i <= meio) {
        v[k++] = aux[i++];
        m->trocas++;
    }
    while (j <= dir) {
        v[k++] = aux[j++];
        m->trocas++;
    }
}