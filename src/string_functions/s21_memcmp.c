#include "s21_string.h"

int s21_memcmp(const void *str1, const void *str2, s21_size_t n) {
  const char *string_1 = str1;
  const char *string_2 = str2;
  int diff = 0;
  for (s21_size_t i = 0; i < n; i++) {
    diff = *string_1 - *string_2;

    if (*string_1 != *string_2) {
      break;
    }
    string_1++;
    string_2++;
  }
  return diff;
}