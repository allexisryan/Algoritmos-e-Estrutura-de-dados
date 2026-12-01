#ifndef METRICS_H
#define METRICS_H

typedef struct {
    unsigned long long comparacoes;
    unsigned long long movimentacoes;
} SortStats;

/* Contadores compartilhados: zerar antes de cada execução. */
extern SortStats sort_stats;
void resetStats(void);

#endif
