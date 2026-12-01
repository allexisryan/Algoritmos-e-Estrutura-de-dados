#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "include/sorts.h"
#include "include/metrics.h"
#include "include/benchmark.h"

typedef void (*SortFunction)(int[], int);

typedef struct {
    const char *nome;
    SortFunction funcao;
} Algoritmo;

static const Algoritmo algoritmos[] = {
    {"Bubble Sort", bubbleSort},
    {"Selection Sort", selectionSort},
    {"Insertion Sort", insertionSort},
    {"Merge Sort", mergeSort},
    {"Quick Sort", quickSort},
    {"Heap Sort", heapSort}
};

void executarBenchmark(int n) {
    if (n < 1) {
        printf("Tamanho deve ser maior que zero.\n");
        return;
    }

    int *original = malloc((size_t)n * sizeof(int));
    int *copia = malloc((size_t)n * sizeof(int));
    if (!original || !copia) {
        fprintf(stderr, "Falha ao alocar memoria para benchmark.\n");
        free(original);
        free(copia);
        return;
    }

    srand(2026); /* Semente fixa: permite repetir a mesma entrada. */
    for (int i = 0; i < n; i++) original[i] = rand();

    printf("\nBenchmark com %d elementos (entrada aleatoria reproduzivel)\n", n);
    printf("%-16s %14s %18s %18s %10s\n",
           "Algoritmo", "Tempo (ms)", "Comparacoes", "Movimentacoes", "Correto");
    printf("-------------------------------------------------------------------------------\n");

    for (size_t a = 0; a < sizeof(algoritmos) / sizeof(algoritmos[0]); a++) {
        for (int i = 0; i < n; i++) copia[i] = original[i];
        resetStats();
        clock_t inicio = clock();
        algoritmos[a].funcao(copia, n);
        clock_t fim = clock();
        double ms = 1000.0 * (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("%-16s %14.3f %18llu %18llu %10s\n",
               algoritmos[a].nome, ms, sort_stats.comparacoes,
               sort_stats.movimentacoes,
               estaOrdenado(copia, n) ? "SIM" : "NAO");
    }

    free(original);
    free(copia);
}
