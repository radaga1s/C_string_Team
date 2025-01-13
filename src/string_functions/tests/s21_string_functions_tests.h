#ifndef TEST_ME_H
#define TEST_ME_H

#include <check.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

#include "../s21_string_functions.h"

#define S21_NULL ((void *)0)

Suite *test_to_strlen(void);
Suite *test_to_memchr(void);
Suite *test_to_memcmp(void);
Suite *test_to_memcpy(void);
Suite *test_to_memset(void);
Suite *test_to_strncat(void);
Suite *test_to_strchr(void);
Suite *test_to_strncmp(void);
Suite *test_to_strncpy(void);
Suite *test_to_strcspn(void);
Suite *test_to_strerror(void);
Suite *test_to_strpbrk(void);
Suite *test_to_strrchr(void);
Suite *test_to_strstr(void);
Suite *test_to_strtok(void);

#endif