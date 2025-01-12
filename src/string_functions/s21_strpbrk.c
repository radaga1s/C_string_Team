#include "s21_string.h"

char *s21_strpbrk(const char *str1, const char *str2) {
  char *res = s21_NULL;
  char *temp_str1 = (char *)str1;
  int flag = 0;
  s21_size_t len = s21_strlen(str2);
  while (*temp_str1 != '\0' && !flag) {
    for (s21_size_t i = 0; i < len && !flag; i++) {
      if (*temp_str1 == str2[i]) {
        flag = 1;
        res = temp_str1;
      }
    }
    temp_str1++;
  }
  return res;
}