#include <stdio.h>
#include <stdlib.h>
#include "../algoritmos.h"

static void intercala(int v[], int aux[], int esq, int meio, int dir, Metricas *m) {
    for (int k = esq; k <= dir; k++) {
        aux[k] = v[k];
    }

    int i = esq, j = meio + 1, k = esq;
    while (i <= meio && j <= dir) {
        m->comparacoes++;
        if (aux[i] <= aux[j]) { 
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

static void mergeSortRec(int v[], int aux[], int esq, int dir, Metricas *m) {
    if (esq >= dir) {
        return;
    }
    int meio = esq + (dir - esq) / 2; 
    mergeSortRec(v, aux, esq, meio, m);
    mergeSortRec(v, aux, meio + 1, dir, m);
    intercala(v, aux, esq, meio, dir, m);
}

void mergeSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return; 
    }
    int *aux = malloc((size_t)n * sizeof(int));
    if (aux == NULL) {
        fprintf(stderr, "mergeSort: falha ao alocar %d inteiros\n", n);
        return; 
    }
    mergeSortRec(v, aux, 0, n - 1, m);
    free(aux);
}
