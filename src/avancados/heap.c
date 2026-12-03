#include "../algoritmos.h"

static void troca(int v[], int a, int b, Metricas *m) {
    int tmp = v[a];
    v[a] = v[b];
    v[b] = tmp;
    m->trocas++;
}


static void desce(int v[], int n, int i, Metricas *m) {
    for (;;) {
        int esq = 2 * i + 1;
        if (esq >= n) {
            break; 
        }
        int maior = esq;
        int dir = esq + 1;
        if (dir < n) {
            m->comparacoes++;
            if (v[dir] > v[esq]) {
                maior = dir;
            }
        }
        m->comparacoes++;
        if (v[maior] <= v[i]) {
            break; 
        }
        troca(v, i, maior, m);
        i = maior;
    }
}


void heapSort(int v[], int n, Metricas *m) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        desce(v, n, i, m);
    }
    for (int fim = n - 1; fim > 0; fim--) {
        troca(v, 0, fim, m);   
        desce(v, fim, 0, m);   
    }
}


