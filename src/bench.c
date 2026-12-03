/* src/bench.c */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct {
    const char *nome;
    SortFn fn;
    int avancado;            /* 1 se também roda com n = 500000 */
} Algoritmo;

static void geraEntrada(int v[], int n, const char *tipo) {
    if (strcmp(tipo, "crescente") == 0) {
        for (int i = 0; i < n; i++) v[i] = i;
    } else if (strcmp(tipo, "decrescente") == 0) {
        for (int i = 0; i < n; i++) v[i] = n - i;
    } else { /* "aleatorio" */
        srand(42);           /* semente fixa: mesma entrada em todo algoritmo */
        for (int i = 0; i < n; i++) v[i] = rand();
    }
}

int main(void) {
    const Algoritmo algs[] = {
        {"bubble",    bubbleSort,    0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge",     mergeSort,     1},
        {"quick",     quickSort,     1},
        {"heap",      heapSort,      1},
    };
    const int NALGS = (int)(sizeof algs / sizeof algs[0]);
    const char *tipos[] = {"aleatorio", "crescente", "decrescente"};
    const int NTIPOS = (int)(sizeof tipos / sizeof tipos[0]);
    const int tamanhos[] = {1000, 5000, 10000, 50000, 500000};
    const int NTAM = (int)(sizeof tamanhos / sizeof tamanhos[0]);
    const int REPS = 5;

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    for (int a = 0; a < NALGS; a++) {
        for (int t = 0; t < NTIPOS; t++) {
            for (int k = 0; k < NTAM; k++) {
                int n = tamanhos[k];
                if (n == 500000 && !algs[a].avancado) continue;

                int *orig = malloc((size_t)n * sizeof *orig);
                int *v    = malloc((size_t)n * sizeof *v);
                if (!orig || !v) {
                    fprintf(stderr, "sem memória (n=%d)\n", n);
                    free(orig); free(v);
                    return 1;
                }

                geraEntrada(orig, n, tipos[t]);          /* uma vez só */

                double soma_ms = 0.0;
                Metricas m;
                for (int r = 0; r < REPS; r++) {
                    memcpy(v, orig, (size_t)n * sizeof *v);  /* fora do cronômetro */
                    memset(&m, 0, sizeof m);

                    clock_t ini = clock();
                    algs[a].fn(v, n, &m);                    /* só a ordenação */
                    clock_t fim = clock();

                    soma_ms += (double)(fim - ini) * 1000.0 / CLOCKS_PER_SEC;
                }

                /* métricas são determinísticas: valem as da última execução */
                printf("%s,%s,%d,%.3f,%lld,%lld\n",
                       algs[a].nome, tipos[t], n, soma_ms / REPS,
                       (long long)m.comparacoes, (long long)m.trocas);
                fflush(stdout);

                free(orig);
                free(v);
            }
        }
    }
    return 0;
}