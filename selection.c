#include "../include/sorts.h"
#include "../include/metrics.h"

void selectionSort(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++) {
            sort_stats.comparacoes++;
            if (v[j] < v[menor]) menor = j;
        }
        if (menor != i) {
            int temp = v[i];
            v[i] = v[menor];
            v[menor] = temp;
            sort_stats.movimentacoes += 3;
        }
    }
}
