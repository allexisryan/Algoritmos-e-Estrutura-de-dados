#include <stdlib.h>
#include "../include/sorts.h"
#include "../include/metrics.h"

static void intercalar(int v[], int aux[], int inicio, int meio, int fim) {
    int i = inicio, j = meio + 1, k = inicio;

    while (i <= meio && j <= fim) {
        sort_stats.comparacoes++;
        if (v[i] <= v[j]) aux[k++] = v[i++];
        else aux[k++] = v[j++];
        sort_stats.movimentacoes++;
    }
    while (i <= meio) {
        aux[k++] = v[i++];
        sort_stats.movimentacoes++;
    }
    while (j <= fim) {
        aux[k++] = v[j++];
        sort_stats.movimentacoes++;
    }
    for (i = inicio; i <= fim; i++) {
        v[i] = aux[i];
        sort_stats.movimentacoes++;
    }
}

static void mergeRec(int v[], int aux[], int inicio, int fim) {
    if (inicio >= fim) return;
    int meio = inicio + (fim - inicio) / 2;
    mergeRec(v, aux, inicio, meio);
    mergeRec(v, aux, meio + 1, fim);
    intercalar(v, aux, inicio, meio, fim);
}

void mergeSort(int v[], int n) {
    if (n <= 1) return;
    int *aux = malloc((size_t)n * sizeof(int));
    if (aux == NULL) return;
    mergeRec(v, aux, 0, n - 1);
    free(aux);
}
