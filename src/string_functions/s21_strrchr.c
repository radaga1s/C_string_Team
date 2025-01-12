#include "s21_string.h"

char *s21_strrchr(const char *str, int c) {
  char *ch = s21_NULL;
  for (int i = s21_strlen(str); i >= 0 && ch == s21_NULL; i--) {
    if (str[i] == c) {
      ch = (char *)&str[i];
    }
  }
  return ch;
}