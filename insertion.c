#include "../include/sorts.h"
#include "../include/metrics.h"

void insertionSort(int v[], int n) {
    for (int i = 1; i < n; i++) {
        int chave = v[i];
        int j = i - 1;
        while (j >= 0) {
            sort_stats.comparacoes++;
            if (v[j] > chave) {
                v[j + 1] = v[j];
                sort_stats.movimentacoes++;
                j--;
            } else {
                break;
            }
        }
        v[j + 1] = chave;
        sort_stats.movimentacoes++;
    }
}
