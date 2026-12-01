# Comparador de Algoritmos de Ordenação em C

Este projeto implementa seis algoritmos de ordenação e compara seus resultados usando testes, contagem de operações e medição de tempo.

## Integrantes

- Maria Helena Frazao
- Allexis Ryan Campos Silva

## Algoritmos

| Tipo | Algoritmo | Melhor caso | Caso médio | Pior caso |
|---|---|---:|---:|---:|
| Básico | Bubble Sort (com parada antecipada) | O(n) | O(n²) | O(n²) |
| Básico | Selection Sort | O(n²) | O(n²) | O(n²) |
| Básico | Insertion Sort | O(n) | O(n²) | O(n²) |
| Avançado | Merge Sort | O(n log n) | O(n log n) | O(n log n) |
| Avançado | Quick Sort (pivô central) | O(n log n) | O(n log n) | O(n²) |
| Avançado | Heap Sort | O(n log n) | O(n log n) | O(n log n) |

## Requisitos

- GCC com suporte a C11
- GNU Make
- gcov e gprof (normalmente instalados junto com o GCC)
- cppcheck para análise estática

## Compilar e executar

Na pasta principal do projeto, execute:

```bash
make
./build/ordenacao
```

Para comparar os algoritmos com outro tamanho de vetor:

```bash
./build/ordenacao --benchmark 5000
```

O programa usa a mesma entrada para todos os algoritmos. Assim, a comparação é feita com os mesmos valores. O tempo pode mudar conforme o computador e os programas em execução.

