# Roteiro para o vídeo de apresentação

Duração sugerida: 8 a 10 minutos. O vídeo deve mostrar o editor e o terminal, com a execução real do programa. Os dois integrantes devem participar e explicar partes do projeto.

## 1. Apresentação — 45 segundos

Apresentar Maria Helena Frazao e Allexis Ryan Campos Silva, explicar o objetivo do trabalho e dizer que serão comparados seis algoritmos de ordenação.

## 2. Organização do projeto — 1 minuto

Mostrar as pastas `src`, `tests` e `docs`. Explicar que cada algoritmo está em seu próprio arquivo e que o `Makefile` reúne os comandos de compilação e análise.

## 3. Algoritmos básicos — 1 minuto e 30 segundos

Explicar a ideia principal do Bubble Sort, Selection Sort e Insertion Sort. Comentar que os três podem chegar a O(n²), mas que Bubble Sort e Insertion Sort têm melhor caso O(n) nas implementações usadas.

## 4. Algoritmos avançados — 1 minuto e 30 segundos

Explicar a divisão e intercalação do Merge Sort, a escolha do pivô no Quick Sort e a organização em heap usada pelo Heap Sort. Comentar as complexidades registradas no README.

## 5. Execução dos testes — 1 minuto

No terminal, executar `make clean`, `make` e `make test`. Mostrar a saída com `PASSOU` e o total de testes aprovados.

## 6. Benchmark e comparação — 1 minuto e 30 segundos

Executar `./build/ordenacao --benchmark 100` ou escolher outro tamanho adequado. Mostrar a tabela de tempo, comparações e movimentações. Explicar que os tempos dependem do computador e que os seis algoritmos recebem a mesma entrada.

## 7. Ferramentas de análise — 1 minuto e 30 segundos

Mostrar `make coverage` e explicar o relatório `docs/cobertura.md`. Mostrar `make profile` e o arquivo `docs/perfil_bruto.txt`. Se o cppcheck estiver instalado, executar `make cppcheck` e comentar os avisos encontrados ou a ausência deles.

## 8. Conclusão — 45 segundos

Comentar o que foi observado na comparação, relacionar os resultados com a complexidade teórica e citar brevemente o que a equipe aprendeu.

**Importante:** os dois integrantes devem falar e conseguir explicar os trechos apresentados. O vídeo deve demonstrar a execução real, não apenas exibir slides.
