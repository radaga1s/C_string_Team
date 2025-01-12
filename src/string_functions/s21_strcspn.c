#include "s21_string.h"

size_t s21_strcspn(const char *str1, const char *str2) {
  s21_size_t i = 0;
  int match = 0;
  for (i = 0; str1[i] != '\0' && match == 0; i++) {
    for (s21_size_t j = 0; str2[j] != '\0' && match == 0; j++) {
      if (str1[i] == str2[j]) {
        match = 1;
      }
    }
  }
  return i - match;
}
