CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -O2
INCLUDES = -Isrc/include
BUILD = build

COMMON = src/metrics.c src/utils.c
BASIC = src/basicos/bubble.c src/basicos/selection.c src/basicos/insertion.c
ADVANCED = src/avancados/merge.c src/avancados/quick.c src/avancados/heap.c
SORTS = $(COMMON) $(BASIC) $(ADVANCED)
APP = $(SORTS) src/benchmark.c src/main.c
TEST = $(SORTS) tests/test_basic.c

.PHONY: all test benchmark coverage profile cppcheck clean

all: $(BUILD)/ordenacao

$(BUILD):
	mkdir -p $(BUILD)

$(BUILD)/ordenacao: $(APP) | $(BUILD)
	$(CC) $(CFLAGS) $(INCLUDES) $(APP) -o $@

$(BUILD)/test_basic: $(TEST) | $(BUILD)
	$(CC) $(CFLAGS) $(INCLUDES) $(TEST) -o $@

test: $(BUILD)/test_basic
	./$(BUILD)/test_basic

benchmark: $(BUILD)/ordenacao
	./$(BUILD)/ordenacao --benchmark 5000

coverage: | $(BUILD)
	$(CC) -std=c11 -Wall -Wextra -Wpedantic -O0 -g --coverage $(INCLUDES) $(TEST) -o $(BUILD)/test_coverage
	./$(BUILD)/test_coverage
	@for f in $(BUILD)/*.gcno; do gcov -b -c "$$f"; done

profile: | $(BUILD)
	$(CC) -std=c11 -Wall -Wextra -Wpedantic -O0 -g -pg $(INCLUDES) $(APP) -o $(BUILD)/sort_profile
	./$(BUILD)/sort_profile --benchmark 2000
	gprof $(BUILD)/sort_profile gmon.out > docs/perfil_bruto.txt
	@echo "Relatorio bruto salvo em docs/perfil_bruto.txt"

cppcheck:
	cppcheck --enable=warning,performance,portability --error-exitcode=1 -Isrc/include src/

clean:
	rm -rf $(BUILD) *.gcda *.gcno *.gcov gmon.out
