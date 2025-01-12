#include "s21_string.h"

char *s21_strcpy(char *dest, const char *src) {
  s21_size_t index = 0;
  while (src[index] != '\0') {
    dest[index] = src[index];
    index++;
  }
  dest[index] = '\0';
  return (dest);
}