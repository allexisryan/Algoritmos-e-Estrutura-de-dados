# Relatório de cobertura — gcov

## Como foi feito

A cobertura foi gerada com:

```bash
make coverage
```

O comando executa novamente os testes com a instrumentação do gcov e cria arquivos `.gcov` com os detalhes das linhas e condições executadas.

## Resultado da execução

Os seis algoritmos tiveram **100% das linhas executadas** nesta rodada:

| Arquivo | Linhas executadas | Desvios executados |
|---|---:|---:|
| bubble.c | 100% (13/13) | 100% (8/8) |
| selection.c | 100% (12/12) | 100% (8/8) |
| insertion.c | 100% (14/14) | 100% (6/6) |
| merge.c | 100% (29/29) | 100% dos desvios avaliados; 94,44% tomados ao menos uma vez |
| quick.c | 100% (29/29) | 81,82% dos desvios tomados ao menos uma vez |
| heap.c | 100% (24/24) | 100% (14/14) |

Os arquivos auxiliares também foram exercitados: `metrics.c` teve 100% das linhas e `utils.c` teve 100% das linhas. O arquivo de testes teve 90% das linhas executadas.

## Análise

Todos os comandos principais dos seis algoritmos foram alcançados pelos testes. A cobertura de linhas ficou acima da referência de 70% indicada no trabalho. Alguns desvios do Merge Sort e do Quick Sort não foram tomados em todos os sentidos durante esta rodada; por isso, 100% de linhas executadas não significa que todos os caminhos possíveis foram testados.

Para repetir a medição, execute `make clean` e depois `make coverage`.
