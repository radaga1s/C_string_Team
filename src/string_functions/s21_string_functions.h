#ifndef S21_STRING_FUNCTIONS_H_
#define S21_STRING_FUNCTIONS_H_

#define s21_NULL ((void *)0)
typedef long unsigned s21_size_t;

#include <math.h>
#include <stdarg.h>
#include <stdlib.h>

//#include "s21_strerror.h"

#define S21_NAN 0.0 / 0.0
#define S21_POS_INF 1.0 / 0.0
#define S21_NEG_INF -1.0 / 0.0

#if defined(__APPLE__) || defined(__MACH__)
#define STR_NULL "0x0\0"

#elif defined(__linux__)
#define STR_NULL "(nil)\0"

#endif
char *s21_strcpy(char *dest, const char *src);
void *s21_memchr(const void *str, int c, s21_size_t n);
int s21_memcmp(const void *str1, const void *str2, s21_size_t n);
void *s21_memcpy(void *dest, const void *src, s21_size_t n);
void *s21_memset(void *str, int c, s21_size_t n);
char *s21_strncat(char *dest, const char *src, s21_size_t n);
char *s21_strchr(const char *str, int c);
int s21_strncmp(const char *str1, const char *str2, s21_size_t n);
char *s21_strncpy(char *dest, const char *src, s21_size_t n);
s21_size_t s21_strcspn(const char *str1, const char *str2);
char *s21_strerror(int errnum);
s21_size_t s21_strlen(const char *str);
char *s21_strpbrk(const char *str1, const char *str2);
char *s21_strrchr(const char *str, int c);
char *s21_strstr(const char *haystack, const char *needle);
char *s21_strtok(char *str, const char *delim);
int s21_sprintf(char *str, const char *format, ...);
#endif
