#include "s21_string.h"

char *s21_strstr(const char *haystack, const char *needle) {
  int flag = 0;
  char *ret = s21_NULL;
  for (int i = 0; haystack[i] != '\0' && ret == s21_NULL; i++) {
    if (haystack[i] == needle[0]) flag = 0;
    for (int j = 0; needle[j] != '\0'; j++) {
      if (haystack[i + j] != needle[j]) {
        flag = 1;
        break;
      }
    }
    if (flag == 0) ret = (char *)haystack + i;
  }
  return ret;
}
