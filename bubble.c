#include "../include/sorts.h"
#include "../include/metrics.h"

void bubbleSort(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int trocou = 0;
        for (int j = 0; j < n - i - 1; j++) {
            sort_stats.comparacoes++;
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
                sort_stats.movimentacoes += 3;
                trocou = 1;
            }
        }
        if (!trocou) break;
    }
}
