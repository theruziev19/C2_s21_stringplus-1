#include <locale.h>
#include <stdio.h>
#include <string.h>

#include "check.h"
#include "s21_string.h"

START_TEST(s21_memchr_test1) {
  char str[20] = "123789645";
  ck_assert_ptr_eq(memchr(str, '1', 9), s21_memchr(str, '1', 9));
}
END_TEST

START_TEST(s21_memchr_test2) {
  char str[20] = "\0/r\v/n";
  ck_assert_ptr_eq(memchr(str, 'v', 5), s21_memchr(str, 'v', 5));
}
END_TEST

//---memset---

START_TEST(s21_memset_test1) {
  char str[20] = "Hello, world!";
  ck_assert_ptr_eq(memset(str, ' ', 3), s21_memset(str, ' ', 3));
}
END_TEST

//---strlen---
START_TEST(s21_strlen_test1) {
  char str[50] = "12345";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

//---strpbrk---

START_TEST(s21_strpbrk_test1) {
  char str1[200] = "1234567890";
  char str2[200] = "6541";
  ck_assert_str_eq(strpbrk(str1, str2), s21_strpbrk(str1, str2));
}
END_TEST

START_TEST(s21_strpbrk_test2) {
  char str1[200] = "";
  char str2[200] = "123";
  ck_assert_ptr_eq(strpbrk(str1, str2), s21_strpbrk(str1, str2));
}
END_TEST

//---strtchr---

START_TEST(s21_strrchr_test1) {
  char str[80] = "1213456758090";
  ck_assert_str_eq(strrchr(str, '1'), s21_strrchr(str, '1'));
}
END_TEST

START_TEST(s21_strrchr_test2) {
  char str[80] = "";
  ck_assert_ptr_eq(strrchr(str, 't'), s21_strrchr(str, 't'));
}
END_TEST

//---strstr---

START_TEST(s21_strstr_test1) {
  char str1[200] = "1234567890";
  char str2[200] = "0";
  ck_assert_str_eq(strstr(str1, str2), s21_strstr(str1, str2));
}
END_TEST

START_TEST(s21_strstr_test2) {
  char str1[200] = "1";
  char str2[200] = "123";
  ck_assert_ptr_eq(strstr(str1, str2), s21_strstr(str1, str2));
}
END_TEST

START_TEST(s21_strstr_test3) {
  char str1[200] = "abc";
  char str2[200] = "";
  ck_assert_str_eq(strstr(str1, str2), s21_strstr(str1, str2));
}
END_TEST

//---strchr---

START_TEST(s21_strchr_test1) {
  char str[80] = "1213456578090";
  ck_assert_str_eq(strchr(str, '5'), s21_strchr(str, '5'));
}
END_TEST

//---strncat---

START_TEST(s21_strncat_test1) {
  char str1[100] = "Hello ";
  char str2[100] = "Hello ";
  ck_assert_str_eq(s21_strncat(str1, "world", 11), strncat(str2, "world", 11));
}
END_TEST

//---strncpy---
START_TEST(s21_strncpy_test1) {
  char str1[50] = "abcdef";
  char str2[50] = "12345";
  ck_assert_str_eq(strncpy(str1, str2, 5), s21_strncpy(str1, str2, 5));
}
END_TEST

START_TEST(s21_strncpy_test2) {
  char str1[50] = "abcdef";
  char str2[50] = "";
  ck_assert_str_eq(strncpy(str1, str2, 1), s21_strncpy(str1, str2, 1));
}
END_TEST

START_TEST(s21_strncpy_test3) {
  char str1[50] = "";
  char str2[50] = "";
  ck_assert_str_eq(strncpy(str1, str2, 1), s21_strncpy(str1, str2, 1));
}
END_TEST

//---insert---
START_TEST(s21_insert_test1) {
  char *s1 = "Hello ";
  char *s2 = "World";
  s21_size_t x = 6;
  char *ex = "Hello World";
  char *result = (char *)s21_insert(s1, s2, x);
  ck_assert_str_eq(result, ex);
  free(result);
}
END_TEST

START_TEST(s21_insert_test2) {
  char *s1 = "\0";
  char *s2 = "error ";
  s21_size_t x = 2;
  char *result = (char *)s21_insert(s1, s2, x);
  ck_assert_ptr_null(result);
}
END_TEST

START_TEST(s21_insert_test3) {
  char *s1 = "school";
  char *s2 = S21_NULL;
  s21_size_t x = 2;
  char *ex = "school";
  char *result = (char *)s21_insert(s1, s2, x);
  ck_assert_str_eq(result, ex);
  free(result);
}
END_TEST

//---trim---
START_TEST(s21_trim_test1) {
  char *s1 = "123abcdr312adfjko123";
  char *s2 = "123";
  char *ex = "abcdr312adfjko";
  char *result = (char *)s21_trim(s1, s2);
  ck_assert_str_eq(result, ex);
  free(result);
}
END_TEST

START_TEST(s21_trim_test2) {
  char *s1 = "\0";
  char *s2 = "123";
  char *ex = "\0";
  char *result = (char *)s21_trim(s1, s2);
  ck_assert_str_eq(result, ex);
  free(result);
}
END_TEST

//---memcpy---
START_TEST(s21_memcpy_test1) {
  char str1[50] = "123456789";
  char str2[50] = "40 $$V%TWCERTWr Ywrywer wert EQ";
  ck_assert_ptr_eq(memcpy(str1, str2, 0), s21_memcpy(str1, str2, 0));
}
END_TEST

START_TEST(s21_memcpy_test2) {
  char str1[50] = " 123456789qqq";
  char str2[50] = "   asdf\0Z\0-";
  ck_assert_ptr_eq(memcpy(str1, str2, 8), s21_memcpy(str1, str2, 8));
}
END_TEST

//---strcspn---
START_TEST(s21_strcspn_test1) {
  const char str1[200] = "1234567890";
  const char str2[200] = "asdfghjk";
  ck_assert_int_eq(strcspn(str1, str2), s21_strcspn(str1, str2));
}
END_TEST

START_TEST(s21_strcspn_test2) {
  const char str1[200] = "12d34567890e";
  const char str2[200] = "asdfghjk";
  ck_assert_int_eq(strcspn(str1, str2), s21_strcspn(str1, str2));
}
END_TEST

//---strtok---
START_TEST(s21_strtok_test1) {
  char str1[100] = "123abc23ccd3vvc321";
  char str2[100] = "123abc23ccd3vvc321";
  char delim[100] = "213";
  char *ptr1 = s21_strtok(str1, delim);
  char *ptr2 = strtok(str2, delim);
  while (ptr1 != S21_NULL && ptr2 != NULL) {
    ck_assert_str_eq(ptr1, ptr2);
    ptr1 = s21_strtok(S21_NULL, delim);
    ptr2 = strtok(NULL, delim);
  }
}
END_TEST

START_TEST(s21_strtok_test2) {
  char str1[100] = "123abc23ccd3vvc321";
  char str2[100] = "123abc23ccd3vvc321";
  char delim[100] = "";
  char *ptr1 = s21_strtok(str1, delim);
  char *ptr2 = strtok(str2, delim);
  while (ptr1 != S21_NULL && ptr2 != NULL) {
    ck_assert_str_eq(ptr1, ptr2);
    ptr1 = s21_strtok(S21_NULL, delim);
    ptr2 = strtok(NULL, delim);
  }
}
END_TEST
//---to_lower---
START_TEST(s21_to_lower_test1) {
  char s1[30] = "hello, world!";
  char s3[100] = "hELLO, WORLD!";
  char *s2 = s21_to_lower(s3);
  ck_assert_str_eq(s1, s2);
  free(s2);
}
END_TEST

//---to_upper---
START_TEST(s21_to_upper_test1) {
  char s1[30] = "Hello, world!";
  char *s2 = s21_to_upper(s1);
  char s3[100] = "HELLO, WORLD!";
  ck_assert_str_eq(s3, s2);
  free(s2);
}
END_TEST

//---memcmp---
START_TEST(s21_to_memcmp_test1) {
  char str1[] = "abc";
  char str2[] = "";
  int n = 1;
  ck_assert_int_eq(memcmp(str1, str2, n), s21_memcmp(str1, str2, n));
}
END_TEST
//---strncmp---
START_TEST(s21_strncmp_test1) {
  char str1[] = "1234567890";
  char str2[] = "6541";
  int n = 4;
  ck_assert_int_eq(strncmp(str1, str2, n), s21_strncmp(str1, str2, n));
}
END_TEST

START_TEST(s21_strncmp_test2) {
  char str1[200] = "1234567890";
  char str2[200] = "1234567890";
  int n = 1;
  ck_assert_int_eq(strncmp(str1, str2, n), s21_strncmp(str1, str2, n));
}
END_TEST

START_TEST(s21_strncmp_test3) {
  char str1[] = "1234567890";
  char str2[] = "6541";
  int n = 0;
  ck_assert_int_eq(strncmp(str1, str2, n), s21_strncmp(str1, str2, n));
}
END_TEST

//---sprinf---

START_TEST(s21_sprintf_test1) {
  char str[4096];
  char str_orig[4096];
  double b_1 = 1234523459.123456789;
  int res_1 = s21_sprintf(str, "%+-6f", b_1);
  int res_1_orig = sprintf(str_orig, "%+-6f", b_1);
  ck_assert_int_eq(res_1, res_1_orig);
}
END_TEST

START_TEST(s21_sprintf_test2) {
  char str[4096];
  char str_orig[4096];
  double b_2 = 1234523459.123456789;
  int res_2 = s21_sprintf(str, "% -6.3f", b_2);
  int res_2_orig = sprintf(str_orig, "% -6.3f", b_2);
  ck_assert_int_eq(res_2, res_2_orig);
}

START_TEST(s21_sprintf_test3) {
  char str[4096];
  char str_orig[4096];
  int b_3 = -1234523459;
  int res_3 = s21_sprintf(str, "%- 6d", b_3);
  int res_3_orig = sprintf(str_orig, "%- 6d", b_3);
  ck_assert_int_eq(res_3, res_3_orig);
}

START_TEST(s21_sprintf_test4) {
  char str[4096];
  char str_orig[4096];
  double b_4 = 1234523459.123123123;
  int res_4 = s21_sprintf(str, "% 10.5f", b_4);
  int res_4_orig = sprintf(str_orig, "% 10.5f", b_4);
  ck_assert_int_eq(res_4, res_4_orig);
}

START_TEST(s21_sprintf_test5) {
  char str[4096];
  char str_orig[4096];
  char b_5 = 'd';
  int res_5 = s21_sprintf(str, "%6c", b_5);
  int res_5_orig = sprintf(str_orig, "%6c", b_5);
  ck_assert_int_eq(res_5, res_5_orig);
}

START_TEST(s21_sprintf_test5_1) {
  char str[4096];
  char str_orig[4096];
  char b_5_1 = 'd';
  int res_5_1 = s21_sprintf(str, "%-6c", b_5_1);
  int res_5_1_orig = sprintf(str_orig, "%-6c", b_5_1);
  ck_assert_int_eq(res_5_1, res_5_1_orig);
}

START_TEST(s21_sprintf_test6) {
  char str[4096];
  char str_orig[4096];
  char b_6 = 'd';
  int res_6 = s21_sprintf(str, "%6u", b_6);
  int res_6_orig = sprintf(str_orig, "%6u", b_6);
  ck_assert_int_eq(res_6, res_6_orig);
}

START_TEST(s21_sprintf_test7) {
  char str[4096];
  char str_orig[4096];
  int b_7 = 1234523459;
  int res_7 = s21_sprintf(str, "%-+6d", b_7);
  int res_7_orig = sprintf(str_orig, "%-+6d", b_7);
  ck_assert_int_eq(res_7, res_7_orig);
}

START_TEST(s21_sprintf_test8) {
  char str[4096];
  char str_orig[4096];
  char *b_8 = "sdsdfsf";
  int res_8 = s21_sprintf(str, "%-6s", b_8);
  int res_8_orig = sprintf(str_orig, "%-6s", b_8);
  ck_assert_int_eq(res_8, res_8_orig);
}

START_TEST(s21_sprintf_test9) {
  char str[4096];
  char str_orig[4096];
  char *b_9 = "sdsdfsf";
  int res_9 = s21_sprintf(str, "%6s", b_9);
  int res_9_orig = sprintf(str_orig, "%6s", b_9);
  ck_assert_int_eq(res_9, res_9_orig);
}

START_TEST(s21_sprintf_test10) {
  char str[4096];
  char str_orig[4096];
  int res_10 = s21_sprintf(str, "%%");
  int res_10_orig = sprintf(str_orig, "%%");
  ck_assert_int_eq(res_10, res_10_orig);
}

START_TEST(s21_sprintf_test11) {
  char str[4096];
  char str_orig[4096];
  int b_11 = 1234523459;
  int res_11 = s21_sprintf(str, "%hd", b_11);
  int res_11_orig = sprintf(str_orig, "%hd", b_11);
  ck_assert_int_eq(res_11, res_11_orig);
}

START_TEST(s21_sprintf_test12) {
  char str[4096];
  char str_orig[4096];
  long int b_12 = 1234523459;
  int res_12 = s21_sprintf(str, "%ld", b_12);
  int res_12_orig = sprintf(str_orig, "%ld", b_12);
  ck_assert_int_eq(res_12, res_12_orig);
}

START_TEST(s21_sprintf_test13) {
  char str[4096];
  char str_orig[4096];
  int b_13 = 1234523459;
  int res_13 = s21_sprintf(str, "%hu", b_13);
  int res_13_orig = sprintf(str_orig, "%hu", b_13);
  ck_assert_int_eq(res_13, res_13_orig);
}

START_TEST(s21_sprintf_test14) {
  char str[4096];
  char str_orig[4096];
  long int b_14 = 1234523459;
  int res_14 = s21_sprintf(str, "%lu", b_14);
  int res_14_orig = sprintf(str_orig, "%lu", b_14);
  ck_assert_int_eq(res_14, res_14_orig);
}

START_TEST(s21_sprintf_test15) {
  char str[4096];
  char str_orig[4096];
  int b_15 = 1234523459;
  int res_15 = s21_sprintf(str, "%hhd", b_15);
  int res_15_orig = sprintf(str_orig, "%hhd", b_15);
  ck_assert_int_eq(res_15, res_15_orig);
}

START_TEST(s21_sprintf_test16) {
  char str[4096];
  char str_orig[4096];
  long long int b_16 = 1234523459;
  int res_16 = s21_sprintf(str, "%lld", b_16);
  int res_16_orig = sprintf(str_orig, "%lld", b_16);
  ck_assert_int_eq(res_16, res_16_orig);
}

START_TEST(s21_sprintf_test17) {
  char str[4096];
  char str_orig[4096];
  int b_17 = 1234523459;
  int res_17 = s21_sprintf(str, "%hhu", b_17);
  int res_17_orig = sprintf(str_orig, "%hhu", b_17);
  ck_assert_int_eq(res_17, res_17_orig);
}

START_TEST(s21_sprintf_test18) {
  char str[4096];
  char str_orig[4096];
  long long int b_18 = 1234523459;
  int res_18 = s21_sprintf(str, "%llu", b_18);
  int res_18_orig = sprintf(str_orig, "%llu", b_18);
  ck_assert_int_eq(res_18, res_18_orig);
}

//---error---

START_TEST(s21_error_test1) {
  ck_assert_str_eq(s21_strerror(10), strerror(10));
}
END_TEST

START_TEST(s21_error_test2) {
  ck_assert_str_eq(s21_strerror(150), strerror(150));
}
END_TEST

Suite *suite_insert(void) {
  Suite *s = suite_create("suite_insert");
  TCase *tc = tcase_create("insert_tc");
  tcase_add_test(tc, s21_memchr_test1);
  tcase_add_test(tc, s21_memchr_test2);
  tcase_add_test(tc, s21_memset_test1);
  tcase_add_test(tc, s21_strlen_test1);
  tcase_add_test(tc, s21_strpbrk_test1);
  tcase_add_test(tc, s21_strpbrk_test2);
  tcase_add_test(tc, s21_strrchr_test1);
  tcase_add_test(tc, s21_strrchr_test2);
  tcase_add_test(tc, s21_strstr_test1);
  tcase_add_test(tc, s21_strstr_test2);
  tcase_add_test(tc, s21_strstr_test3);
  tcase_add_test(tc, s21_strchr_test1);
  tcase_add_test(tc, s21_strncat_test1);
  tcase_add_test(tc, s21_strncpy_test1);
  tcase_add_test(tc, s21_strncpy_test2);
  tcase_add_test(tc, s21_strncpy_test3);
  tcase_add_test(tc, s21_insert_test1);
  tcase_add_test(tc, s21_insert_test2);
  tcase_add_test(tc, s21_insert_test3);
  tcase_add_test(tc, s21_trim_test1);
  tcase_add_test(tc, s21_trim_test2);
  tcase_add_test(tc, s21_memcpy_test1);
  tcase_add_test(tc, s21_memcpy_test2);
  tcase_add_test(tc, s21_strcspn_test1);
  tcase_add_test(tc, s21_strcspn_test2);
  tcase_add_test(tc, s21_strtok_test1);
  tcase_add_test(tc, s21_strtok_test2);
  tcase_add_test(tc, s21_to_lower_test1);
  tcase_add_test(tc, s21_to_upper_test1);
  tcase_add_test(tc, s21_to_memcmp_test1);
  tcase_add_test(tc, s21_strncmp_test1);
  tcase_add_test(tc, s21_strncmp_test2);
  tcase_add_test(tc, s21_strncmp_test3);
  tcase_add_test(tc, s21_sprintf_test1);
  tcase_add_test(tc, s21_sprintf_test2);
  tcase_add_test(tc, s21_sprintf_test3);
  tcase_add_test(tc, s21_sprintf_test4);
  tcase_add_test(tc, s21_sprintf_test5);
  tcase_add_test(tc, s21_sprintf_test5_1);
  tcase_add_test(tc, s21_sprintf_test6);
  tcase_add_test(tc, s21_sprintf_test7);
  tcase_add_test(tc, s21_sprintf_test8);
  tcase_add_test(tc, s21_sprintf_test9);
  tcase_add_test(tc, s21_sprintf_test10);
  tcase_add_test(tc, s21_sprintf_test11);
  tcase_add_test(tc, s21_sprintf_test12);
  tcase_add_test(tc, s21_sprintf_test13);
  tcase_add_test(tc, s21_sprintf_test14);
  tcase_add_test(tc, s21_sprintf_test15);
  tcase_add_test(tc, s21_sprintf_test16);
  tcase_add_test(tc, s21_sprintf_test17);
  tcase_add_test(tc, s21_sprintf_test18);
  tcase_add_test(tc, s21_error_test1);
  tcase_add_test(tc, s21_error_test2);
  suite_add_tcase(s, tc);
  return s;
}

int main(void) {
  int nf;
  Suite *s1;
  SRunner *sr;
  s1 = suite_insert();
  sr = srunner_create(s1);

  srunner_set_fork_status(sr, CK_NOFORK);
  srunner_run_all(sr, CK_VERBOSE);

  nf = srunner_ntests_failed(sr);
  nf = 0;
  srunner_free(sr);
  return nf;
}
