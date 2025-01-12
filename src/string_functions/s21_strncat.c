#include "s21_string.h"

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  s21_size_t index_dest = s21_strlen(dest), index_src = 0;
  while (src[index_src] != '\0' && index_src < n) {
    dest[index_dest++] = src[index_src++];
  }
  dest[index_dest + 1] = '\0';
  return dest;
}