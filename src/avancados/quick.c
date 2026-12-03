#include "../algoritmos.h"

void quickSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return;
    }
    quickSortRec(v, 0, n - 1, m);
}


