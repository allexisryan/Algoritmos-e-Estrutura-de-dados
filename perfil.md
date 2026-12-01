# Análise de desempenho — gprof

## Como foi feito

O perfil foi gerado com:

```bash
make profile
```

O comando compila sem otimização, executa o benchmark com 2.000 elementos e salva a saída completa em `docs/perfil_bruto.txt`.

## Resultado observado

Na execução registrada, o `gprof` apontou a função `intercalar`, usada pelo Merge Sort, como a função com maior tempo próprio. Ela foi chamada 1.999 vezes. O relatório mediu aproximadamente 0,01 segundo de tempo amostrado para essa função.

As funções `heapify`, `particionar` e `trocar` também aparecem no gráfico de chamadas. Como a execução foi curta e o tempo total amostrado ficou próximo de 0,01 segundo, os percentuais do relatório devem ser interpretados com cuidado.

## Discussão

O resultado é compatível com o trabalho realizado pelo Merge Sort: ele divide o vetor e depois intercala as partes ordenadas. O número de chamadas de `intercalar` acompanha essa etapa de combinação.

O profiling desta rodada não permite afirmar que o Merge Sort será sempre o mais lento. O resultado depende do tamanho e dos valores de entrada, do computador e da duração da medição. Para uma comparação mais estável, é importante repetir o procedimento com tamanhos maiores e analisar também os contadores de comparações e movimentações do benchmark.
