#include "../algoritmos.h"

void heapSort(int v[], int n, Metricas *m) {
    /* Fase 1: construcao do heap a partir do ultimo no interno */
    for (int i = n / 2 - 1; i >= 0; i--) {
        desce(v, n, i, m);
    }
    /* Fase 2: extracoes */
    for (int fim = n - 1; fim > 0; fim--) {
        troca(v, 0, fim, m);   /* maior vai para a posicao final */
        desce(v, fim, 0, m);   /* heap agora e v[0..fim-1] */
    }
}


