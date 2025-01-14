CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror
TEST_FLAGS = -lcheck -lm -lpthread -lsubunit
LIB_NAME = s21_string_functions.a
TEST_EXEC = test_s21_string_functions

# Сборка статической библиотеки
$(LIB_NAME): s21_string_functions.o
	ar rcs $(LIB_NAME) s21_string_functions.o

s21_string_functions.o: s21_string_functions.c s21_string_functions.h s21_strerror.h
	$(CC) $(CFLAGS) -c s21_string_functions.c -o s21_string_functions.o

# Сборка и запуск всех тестов
test: $(LIB_NAME) tests/test_main.c tests/s21_test_memchr.c tests/s21_test_memcmp.c tests/s21_test_memcpy.c tests/s21_test_strlen.c tests/s21_test_memset.c tests/s21_test_strchr.c tests/s21_test_strerror.c tests/s21_test_strncat.c tests/s21_test_strncmp.c tests/s21_test_strncpy.c tests/s21_test_strpbrk.c tests/s21_test_strrchr.c tests/s21_test_strcspn.c tests/s21_test_strstr.c tests/s21_test_strtok.c
	$(CC) $(CFLAGS) tests/test_main.c tests/s21_test_memchr.c tests/s21_test_memcmp.c tests/s21_test_memcpy.c tests/s21_test_strlen.c tests/s21_test_memset.c tests/s21_test_strchr.c tests/s21_test_strerror.c tests/s21_test_strncat.c tests/s21_test_strncmp.c tests/s21_test_strncpy.c tests/s21_test_strpbrk.c tests/s21_test_strrchr.c tests/s21_test_strcspn.c tests/s21_test_strstr.c tests/s21_test_strtok.c $(LIB_NAME) $(TEST_FLAGS) -o $(TEST_EXEC)
	./$(TEST_EXEC)

# Генерация отчёта о покрытии кода
gcov_report: CFLAGS += -fprofile-arcs -ftest-coverage
gcov_report: test
	./$(TEST_EXEC)
	gcov s21_string_functions.c
	lcov -t "s21_string_functions" -o s21_string_functions.info -c -d .
	genhtml -o report s21_string_functions.info

.PHONY: all test clean gcov_report

# Очистка
clean:
	rm -rf *.o $(LIB_NAME) $(TEST_EXEC)

rebuild : clean all