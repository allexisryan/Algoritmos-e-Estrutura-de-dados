#include "include/metrics.h"

SortStats sort_stats = {0, 0};

void resetStats(void) {
    sort_stats.comparacoes = 0;
    sort_stats.movimentacoes = 0;
}
