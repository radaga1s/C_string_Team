#include "s21_string.h"

char *s21_strchr(const char *str, int c) {
  char *temp_str = (char *)str;
  char b = (char)c;
  char *res = s21_NULL;
  for (; *temp_str != '\0' && *temp_str != b; temp_str++) {
  }
  if (*temp_str == '\0' && c != '\0') {
    res = s21_NULL;
  } else {
    res = temp_str;
  }

  return res;
}