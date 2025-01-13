#include <check.h>
#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>

#include "s21_string.h"

START_TEST(strlen_1) {
  char str[] = "sgsddsgassrgdsrgdrgrdgdrg";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_2) {
  char str[] = "";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_3) {
  char str[] = "sffsdfsdf\0sdfsdfds";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_4) {
  char str[] = "    fewfesf  sfgewsfe      ";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_5) {
  char str[] = "dghdrdgЁ";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_6) {
  char str[] = "\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(memchr_1) {
  char str[] = "sdfshfbsdhfbsdhfshhjsfds";
  int ch = 'b';
  ck_assert_ptr_eq(memchr(str, ch, strlen(str)),
                   s21_memchr(str, ch, strlen(str)));
}
END_TEST

START_TEST(memchr_2) {
  char str[] = "sdfshfbsdhfbsdhfshhjsfds";
  int ch = 'u';
  ck_assert_ptr_eq(memchr(str, ch, strlen(str)),
                   s21_memchr(str, ch, strlen(str)));
}
END_TEST

START_TEST(memchr_3) {
  char str[] = "";
  int ch = 'u';
  ck_assert_ptr_eq(memchr(str, ch, strlen(str)),
                   s21_memchr(str, ch, strlen(str)));
}
END_TEST

START_TEST(memchr_4) {
  char str[] = "fsfsfefse\0esfesfsefffffffffffffffffff";
  int ch = '\0';
  ck_assert_ptr_eq(memchr(str, ch, strlen(str)),
                   s21_memchr(str, ch, strlen(str)));
}
END_TEST

START_TEST(memchr_5) {
  char str[] = "\0";
  int ch = '\0';
  ck_assert_ptr_eq(memchr(str, ch, strlen(str)),
                   s21_memchr(str, ch, strlen(str)));
}
END_TEST

START_TEST(memcmp_1) {
  char str1[] = "hello";
  char str2[] = "hello";
  ck_assert_int_eq(memcmp(str1, str2, 5), s21_memcmp(str1, str2, 5));
}
END_TEST

START_TEST(memcmp_2) {
  char str1[] = "hello";
  char str2[] = "hello";
  ck_assert_int_eq(memcmp(str1, str2, 0), s21_memcmp(str1, str2, 0));
}
END_TEST

START_TEST(memcmp_3) {
  char str1[] = "hello";
  char str2[] = "hello";
  ck_assert_int_eq(memcmp(str1, str2, 14), s21_memcmp(str1, str2, 14));
}
END_TEST

START_TEST(memcmp_4) {
  char str1[] = "hello123";
  char str2[] = "hello456";
  ck_assert_int_eq(memcmp(str1, str2, 4), s21_memcmp(str1, str2, 4));
}
END_TEST

START_TEST(memcmp_5) {
  char str1[] = "hello123";
  char str2[] = "hello456";
  ck_assert_int_eq(memcmp(str1, str2, 6), s21_memcmp(str1, str2, 6));
}
END_TEST

START_TEST(memcmp_6) {
  char str1[] = "hello123";
  char str2[] = "hello456";
  ck_assert_int_eq(memcmp(str1, str2, 10), s21_memcmp(str1, str2, 10));
}
END_TEST

START_TEST(memcmp_7) {
  char str1[] = "";
  char str2[] = "";
  ck_assert_int_eq(memcmp(str1, str2, 0), s21_memcmp(str1, str2, 0));
}
END_TEST

START_TEST(memcmp_8) {
  char str1[] = "adsadada";
  char str2[] = "aad";
  ck_assert_int_eq(memcmp(str1, str2, 3), s21_memcmp(str1, str2, 3));
}
END_TEST

START_TEST(memcpy_1) {
  char str1[] = "hello";
  char str2[] = "hello";
  char str3[] = "aw";
  s21_size_t n = 2;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_2) {
  char str1[] = "hello";
  char str2[] = "hello";
  char str3[] = "\0";
  s21_size_t n = 1;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_3) {
  char str1[] = "hello";
  char str2[] = "hello";
  char str3[] = "f";
  s21_size_t n = 0;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_4) {
  char str1[] = "hello";
  char str2[] = "hello";
  char str3[] = "hi";
  s21_size_t n = 3;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_5) {
  char str1[] = "hello";
  char str2[] = "hello";
  char str3[] = "hi";
  s21_size_t n = 2;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_6) {
  char str1[] = "";
  char str2[] = "";
  char str3[] = "hi";
  s21_size_t n = 0;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_7) {
  char str1[] = "drgdrg\0hjh";
  char str2[] = "gyjgyj\0ghgfg";
  char str3[] = "hi";
  s21_size_t n = 9;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memcpy_8) {
  char str1[] = "1111111";
  char str2[] = "1111111";
  char str3[] = "2";
  s21_size_t n = 1;
  ck_assert_str_eq(memcpy(str1, str3, n), s21_memcpy(str2, str3, n));
}
END_TEST

START_TEST(memset_1) {
  char str1[50];
  char str2[50];
  ck_assert_str_eq(memset(str1, str3, n), s21_memset(str2, str3, n));
}
END_TEST
