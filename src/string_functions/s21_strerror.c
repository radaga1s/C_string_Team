#include "s21_string.h"

char *s21_strerror(int errnum) {
  static char res[128] = {'\0'};
  if (errnum < 0 || errnum > ERROR_LIST_SIZE) {
    s21_sprintf(res, ERROR_ERROR, errnum);
  } else {
    s21_strcpy(res, ((char *)error_list[errnum]));
  }

  return res;
}