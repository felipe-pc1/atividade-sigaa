#include "../algoritmos.h"

static void quickSortRec(int v[], int esq, int dir, Metricas *m) {
    while (esq < dir) {
        int pivo = v[esq + (dir - esq) / 2]; 
        int i = esq;
        int j = dir;

        while (i <= j) {
            
            for (;;) {
                m->comparacoes++;
                if (v[i] >= pivo) {
                    break;
                }
                i++;
            }
            
            for (;;) {
                m->comparacoes++;
                if (v[j] <= pivo) {
                    break;
                }
                j--;
            }
            if (i <= j) {
                if (i < j) {
                    int tmp = v[i];
                    v[i] = v[j];
                    v[j] = tmp;
                    m->trocas++;
                }
                i++;
                j--;
            }
        }
        
        if (j - esq < dir - i) {
            quickSortRec(v, esq, j, m);
            esq = i;
        } else {
            quickSortRec(v, i, dir, m);
            dir = j;
        }
    }
}

void quickSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return;
    }
    quickSortRec(v, 0, n - 1, m);
}


