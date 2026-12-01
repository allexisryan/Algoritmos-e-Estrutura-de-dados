#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/sorts.h"
#include "include/metrics.h"
#include "include/benchmark.h"

int main(int argc, char *argv[]) {
    if (argc == 3 && strcmp(argv[1], "--benchmark") == 0) {
        int n = atoi(argv[2]);
        executarBenchmark(n);
        return 0;
    }

    int exemplo[] = {64, 34, 25, 12, 22, 11, 90};
    int n = (int)(sizeof(exemplo) / sizeof(exemplo[0]));
    printf("Projeto: Comparador de Algoritmos de Ordenacao\n");
    printf("Vetor de exemplo: ");
    for (int i = 0; i < n; i++) printf("%d ", exemplo[i]);
    printf("\n\n");
    executarBenchmark(1000);
    printf("\nPara outro tamanho: ./build/ordenacao --benchmark 5000\n");
    return 0;
}
