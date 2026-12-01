#include "../include/sorts.h"
#include "../include/metrics.h"

static void trocar(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
    sort_stats.movimentacoes += 3;
}

static int particionar(int v[], int inicio, int fim) {
    int pivo = v[inicio + (fim - inicio) / 2];
    int i = inicio, j = fim;

    while (i <= j) {
        while (i <= fim) {
            sort_stats.comparacoes++;
            if (v[i] < pivo) i++;
            else break;
        }
        while (j >= inicio) {
            sort_stats.comparacoes++;
            if (v[j] > pivo) j--;
            else break;
        }
        if (i <= j) {
            if (i != j) trocar(&v[i], &v[j]);
            i++;
            j--;
        }
    }
    return i;
}

static void quickRec(int v[], int inicio, int fim) {
    if (inicio >= fim) return;
    int indice = particionar(v, inicio, fim);
    if (inicio < indice - 1) quickRec(v, inicio, indice - 1);
    if (indice < fim) quickRec(v, indice, fim);
}

void quickSort(int v[], int n) {
    if (n > 1) quickRec(v, 0, n - 1);
}
