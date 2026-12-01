#include "../include/sorts.h"
#include "../include/metrics.h"

static void trocar(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
    sort_stats.movimentacoes += 3;
}

static void heapify(int v[], int n, int raiz) {
    int maior = raiz;
    int esq = 2 * raiz + 1;
    int dir = 2 * raiz + 2;

    if (esq < n) {
        sort_stats.comparacoes++;
        if (v[esq] > v[maior]) maior = esq;
    }
    if (dir < n) {
        sort_stats.comparacoes++;
        if (v[dir] > v[maior]) maior = dir;
    }
    if (maior != raiz) {
        trocar(&v[raiz], &v[maior]);
        heapify(v, n, maior);
    }
}

void heapSort(int v[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(v, n, i);
    for (int i = n - 1; i > 0; i--) {
        trocar(&v[0], &v[i]);
        heapify(v, i, 0);
    }
}
