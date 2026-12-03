#include "../algoritmos.h"

void selectionSort(int v[], int n, Metricas *m) {
    for (int i = 0; i < n - 1; i++) {
        int indiceMenor = i;
        for (int j = i + 1; j < n; j++) {
            m->comparacoes++;
            if (v[j] < v[indiceMenor]) {
                indiceMenor = j;
            }
        }
        if (indiceMenor != i) {
            int tmp = v[i];
            v[i] = v[indiceMenor];
            v[indiceMenor] = tmp;
            m->trocas++;
        }
    }
}

void selectionSort(int v[], int n, Metricas *m);
