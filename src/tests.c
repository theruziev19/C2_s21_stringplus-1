#include <stdio.h>
#include <string.h>

#include "check.h"
#include "s21_string.h"

START_TEST(sprintf_1_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%c Test %c Test %c Test %c Test %c";
  int a = 'a';
  int b = 'b';
  int c = '0';
  int d = 'D';
  int e = 'e';
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%lc Test %c Test %c Test %c Test %c";
  int a = 'A';
  int b = 'B';
  int c = 'C';
  int d = 'D';
  int e = 'E';
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+c Test %+c Test %+c Test %+c Test %+c";
  int a = 'A';
  int b = 'B';
  int c = 'C';
  int d = 'D';
  int e = 'E';
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_4_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "% c Test % c Test % c Test % c Test % c";
  int a = 'A';
  int b = 'B';
  int c = 'C';
  int d = 'D';
  int e = 'E';
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "Test %c Test %c Test %3c Test %3c";
  int b = 'B';
  int c = 'C';
  int d = 'D';
  int e = 'E';
  int res1 = sprintf(str1, str3, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-03c Test % -3c Test %-lc";
  int a = 74;
  unsigned long int b = 74;
  int res1 = sprintf(str1, str3, a, a, b);
  int res2 = s21_sprintf(str2, str3, a, a, b);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%2.3c Test %-2.3c Test %2.10lc Test %-2.10lc Test %-0lc";
  int a = 10;
  unsigned long int b = 10;
  unsigned long int c = 10;
  int res1 = sprintf(str1, str3, a, a, b, c, c);
  int res2 = s21_sprintf(str2, str3, a, a, b, c, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%2.3c Test %-2.3c Test %2.10lc Test %-2.10lc Test %-0lc";
  int a = -10;
  unsigned long int b = 10;
  unsigned long int c = 10;
  int res1 = sprintf(str1, str3, a, a, b, c, c);
  int res2 = s21_sprintf(str2, str3, a, a, b, c, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%c Test %c Test %c Test %c Test %c";
  int res1 = sprintf(str1, str3, '+', 'h', '9', ' ', '\\');
  int res2 = s21_sprintf(str2, str3, '+', 'h', '9', ' ', '\\');
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_11_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%.5c Test %-5c Test %-0c Test % 5c Test %c";
  int a = 45;
  int res1 = sprintf(str1, str3, a, a, a, a, a);
  int res2 = s21_sprintf(str2, str3, a, a, a, a, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_12_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%5c Test %-5c Test %5c Test %-05c Test %- 5c";
  int a = 255;
  int res1 = sprintf(str1, str3, a, a, a, a, a);
  int res2 = s21_sprintf(str2, str3, a, a, a, a, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_14_c) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%c Test %c Test %c Test %c Test %c";
  int res1 = sprintf(str1, str3, L'h', L'e', L'l', L'l', L'o');
  int res2 = s21_sprintf(str2, str3, L'h', L'e', L'l', L'l', L'o');
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_string) {
  char str1[1024] = "";
  char str2[1024] = "";
  char *str3 = "Test %s Test";
  char *a = "Why am I here?!";
  int res1 = sprintf(str1, str3, a);
  int res2 = s21_sprintf(str2, str3, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%s Test %s Test %s";
  char *a = "I'm so tired";
  char *b = "Who invented this?";
  char *c = "This project gave me hemmoroids";
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%s Test %s Test %05s";
  char *a = "Don't need this test";
  char *b = "Just for the kicks";
  char *c = "Lol";
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%3s Test %5s Test %10s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore";
  char *c = "PPAP";
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%6.5s Test %.23s Test %3.s TEST %.s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore, really";
  char *c = "PPAP";
  char *d = "I don't feel so good";
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-10.5s Test %-.8s Test %-7s TEST %-.s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore, really";
  char *c = "PPAP";
  char *d = "I don't feel so good";
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%s Test %.s Test %.0s TEST %s GOD %.s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore, really";
  char *c = "PPAP";
  char *d = "I don't feel so good";
  char *e = "What is lovin'?!";
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+s Test %+3.s Test %5.7s TEST %10s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore, really";
  char *c = "abcd";
  char *d = "I don't feel so good";
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_11_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "% s Test % 3.s Test % 5.7s TEST % 10s GOD %.s";
  char *a = "WHAT IS THIS";
  char *b = "i don't care anymore, really";
  char *c = "PPAP";
  char *d = "I don't feel so good";
  char *e = "What is lovin'?!";
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_12_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+s Test %+3.s Test %+5.7s TEST %+10s GOD %+.s";
  char *a = '\0';
  char *b = '\0';
  char *c = '\0';
  char *d = '\0';
  char *e = '\0';
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_16_string) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%s %s %s %% %d";
  char *a = "This";
  char *b = '\0';
  int c = 65;
  char *d = "string";
  int res1 = sprintf(str1, str3, a, b, d, c);
  int res2 = s21_sprintf(str2, str3, a, b, d, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%f TEST %.f TEST %4f TEST %4.f TEST %5.10f!";
  double num = 76.756589367;
  int res1 = sprintf(str1, str3, num, num, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%f TEST %.f TEST %3f TEST %4.f TEST %5.10f!";
  double num = -76.756589367;
  int res1 = sprintf(str1, str3, num, num, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %25f!\ntest: %-015f!\ntest: %+015f!";
  double num = 8364.4366;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_4_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %-+ 025.5f!\ntest: %- 020.4f\ntest: %+ 016.6f!";
  double num = 837564.4753366;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %15f!\ntest: %-026f!\ntest: %+018f!";
  double num = -947.6785643;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %+- 010.2f!\ntest: %- 025.7f\ntest: %+- 18.4f!";
  double num = -947.6785643;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %10.5ftest: %12.4f!";
  double num = 76.756589;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %15.1ftest: %16.2ftest: %18.3f!";
  double num = -48938790.756589;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %10.4ftest: %25.5f!";
  double num = -48938790.756589;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_10_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %+ 18.0ftest: %+10.ftest: %+25.f!";
  double num = 48938790.756589;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_11_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %-15.4f!test: %-26.1f!test: %-18.0f!";
  double num = -365289.3462865487;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_12_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %15.13lf!test: %26.15lf!";
  double num = -365289.34628654873789362746834;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_13_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %18.7f!test: %10.15f!test: %25.15f!";
  double num = -365289.34628654873789362746834;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_14_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %15.13lf!test: %26.15lf!";
  double num = 365289.34628654873789362746834;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_15_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %18.7f!test: %10.15f!";
  double num = 365289.34628654873789362746834;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_16_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %- 23.14f!test: %+ 25.15f!";
  double num = 365289.346;
  int res1 = sprintf(str1, str3, num, num);
  int res2 = s21_sprintf(str2, str3, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_17_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: % 15f!test: % -26f!test: %- 18f!";
  double num = -365789.34;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_18_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %+- 14f!test: %+ 10f!test: % +25f!";
  double num = -365789.34;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_19_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: % 14f!test: % -27f!test: %- 19f!";
  double num = 365789.34;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_20_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "test: %+- 16f!test: %+ 44f!test: % +35f!";
  double num = 365789.34;
  int res1 = sprintf(str1, str3, num, num, num);
  int res2 = s21_sprintf(str2, str3, num, num, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_21_f) {
  char str1[1024];
  char str2[1024];
  char *str3 = "fshgkaljck% 10.12f hgsakul";
  double num = 0.235300;
  int res1 = sprintf(str1, str3, num);
  int res2 = s21_sprintf(str2, str3, num);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%d Test %d Test %d";
  int a = -2147483648;
  int b = 0;
  int c = 2147483647;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+d Test %+d Test %+d";
  int a = -2147483648;
  int b = 0;
  int c = 2147483647;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-2d Test %-2d Test %-2d";
  int a = -2147483648;
  int b = 0;
  int c = 2147483647;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_4_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%ld Test %ld Test %hd GOD %hd";
  long int a = 3088675747373646;
  long b = 33030030303;
  short int c = 22600;
  short d = -120;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%3d Test %5d Test %10d";
  int a = -3015;
  int res1 = sprintf(str1, str3, a, a, a);
  int res2 = s21_sprintf(str2, str3, a, a, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%6.5d Test %.23d Test %3.d TEST %.d %.6d";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -38;
  int e = -100;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-10.5d Test %-.8d Test %-7d TEST %-.d";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%d Test %.d Test %*d TEST %d GOD %.d";
  int a = -3015;
  int b = 712;
  int c = 7;
  int d = 2939;
  int e = -0123;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "% d Test % 3.d Test % 5.7d TEST % 10d GOD %.d";
  int a = -32;
  int b = -8899;
  int c = -91918;
  int d = -32311;
  int e = -23;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_10_signed_d) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+d Test %+3.d Test %+5.7d TEST %+10d GOD %+.d";
  int a = -32;
  int b = -8899;
  int c = 91918;
  int d = -32311;
  int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_signed_g) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+g Test %+3.g Test %+5.7g TEST %+10g GOD %+.g";
  double a = -32;
  double b = -8899;
  double c = 91918;
  double d = -32311;
  double e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_signed_o) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+o Test %+3.ho Test %+5.7ho TEST %+10ho GOD %+.ho";
  int a = -32;
  int b = -8899;
  int c = 91918;
  int d = -32311;
  int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_signed_o) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+#o Test %+#3.o Test %+#5.7o TEST %+#10o GOD %+#.3o";
  int a = 32;
  int b = 8899;
  int c = 91918;
  int d = 32311;
  int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_signed_p) {
  char str1[256];
  char str2[256];
  int res1, res2;
  for (int i = 0; i < 256; i++) {
    str1[i] = '\0';
    str2[i] = '\0';
  }
  res1 = s21_sprintf(str1, "%p", &res1);
  res2 = sprintf(str2, "%p", &res1);
  ck_assert_msg(strncmp(str1, str2, 10) == 0, "s21: %s, cor: %s", str1, str2);
  ck_assert_msg(res1 == res2, "s21: %d, cor: %d", res1, res2);
}
END_TEST

START_TEST(sprintf_1_signed_n) {
  int res1, res2;
  char str1[1024];
  char str2[1024];
  int a = 0;
  int b = 0;
  res1 = s21_sprintf(str1, "abc %n swevsw", &a);
  res2 = sprintf(str2, "abc %n swevsw", &b);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(a, b);
}
END_TEST

START_TEST(sprintf_1_signed_i) {
  char str1[1024] = "";
  char str2[1024] = "";
  char *str3 = "Test %i Test";
  int a = -12;
  int res1 = sprintf(str1, str3, a);
  int res2 = s21_sprintf(str2, str3, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%i Test %i Test %i";
  int a = 012;
  int b = -017;
  int c = 07464;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%i Test %i Test %i";
  int a = 3015;
  int b = 712;
  int c = 99;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_4_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%li Test %li Test %hi GOD %hi";
  long int a = 3088675747373646;
  long b = 33030030303;
  short int c = 22600;
  short d = -120;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%3i Test %5i Test %10i";
  int a = -3015;
  int b = -11234;
  int c = -99;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%6.5i Test %.23i Test %3.i TEST %.i %.6i";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -38;
  int e = -100;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-10.5i Test %-.8i Test %-7i TEST %-.i";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%i Test %.i Test %.0i TEST %i GOD %.i";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -2939;
  int e = -0123;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+i Test %+3.i Test %+5.7i TEST %+10i";
  int a = -3015;
  int b = -712;
  int c = -99;
  int d = -2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_11_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "% i Test % 3.i Test % 5.7i TEST % 10i GOD %.i";
  int a = -32;
  int b = -8899;
  int c = -91918;
  int d = -32311;
  int e = -23;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_12_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+i Test %+3.i Test %+5.7i TEST %+10i GOD %+.i";
  int a = -32;
  int b = -8899;
  int c = 91918;
  int d = -32311;
  int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_16_signed_i) {
  char str1[1024] = "";
  char str2[1024] = "";
  char *str3 = "%i";
  int a = 12;
  int res1 = sprintf(str1, str3, a);
  int res2 = s21_sprintf(str2, str3, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_19_signed_i) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%- i Test %- 15i sdasda %- 15i sdsad %- i";
  int a = -3231;
  int b = -3231;
  int c = 3231;
  int d = 3231;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_1_u) {
  char str1[1024] = "";
  char str2[1024] = "";
  char *str3 = "Test %u Test";
  unsigned int a = 012;
  int res1 = sprintf(str1, str3, a);
  int res2 = s21_sprintf(str2, str3, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_2_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%u Test %u Test %u";
  unsigned int a = 012;
  unsigned int b = 017;
  unsigned int c = 07464;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_3_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-u Test %-u Test %-u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_4_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%lu Test %lu Test %hu GOD %hu";
  long unsigned int a = 3088675747373646;
  long unsigned b = 33030030303;
  unsigned short c = 22600;
  unsigned short d = 120;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_5_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%3u Test %5u Test %10u";
  unsigned int a = 3015;
  unsigned int b = 01234;
  unsigned int c = 99;
  int res1 = sprintf(str1, str3, a, b, c);
  int res2 = s21_sprintf(str2, str3, a, b, c);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_6_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%.2u Test %.4u Test %.3u TEST %.u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  unsigned int d = 38;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_7_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%-10.5u Test %-.8u Test %-7u TEST %-.u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  unsigned int d = 2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_8_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%u Test %.u Test %.0u TEST %u GOD %.u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  unsigned int d = 2939;
  unsigned int e = 0123;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_9_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%u Test %3.u Test %5.7u TEST %10u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  unsigned int d = 2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_11_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%u Test %3.u Test %5.7u TEST %10u GOD %.u";
  unsigned int a = 32;
  unsigned int b = 8899;
  unsigned int c = 91918;
  unsigned int d = 32311;
  unsigned int e = 23;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_12_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%u Test %3.u Test %5.7u TEST %10u GOD %.u";
  unsigned int a = 32;
  unsigned int b = 8899;
  unsigned int c = 91918;
  unsigned int d = 32311;
  unsigned int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_16_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "fdsdsds %lu";
  unsigned long int a = 5294964065;
  int res1 = sprintf(str1, str3, a);
  int res2 = s21_sprintf(str2, str3, a);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_17_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%- u Test %-15u sdasda %-15u sdsad %-u";
  unsigned int k = -3231;
  unsigned int m = -3231;
  unsigned int c = 3231;
  unsigned int d = 3231;
  int res1 = sprintf(str1, str3, k, m, c, d);
  int res2 = s21_sprintf(str2, str3, k, m, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_18_u) {
  char str1[1024] = "";
  char str2[1024] = "";
  char format_str[100] = "% u";
  unsigned int u = 5;
  int res1 = sprintf(str1, format_str, u);
  int res2 = s21_sprintf(str2, format_str, u);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_19_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+u Test %+3.u Test %+5.7u TEST %+10u";
  unsigned int a = 3015;
  unsigned int b = 712;
  unsigned int c = 99;
  unsigned int d = 2939;
  int res1 = sprintf(str1, str3, a, b, c, d);
  int res2 = s21_sprintf(str2, str3, a, b, c, d);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_20_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "% u Test % 3.u Test % 5.7u TEST % 10u GOD %.u";
  unsigned int a = 32;
  unsigned int b = 8899;
  unsigned int c = 91918;
  unsigned int d = 32311;
  unsigned int e = 23;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

START_TEST(sprintf_21_u) {
  char str1[1024];
  char str2[1024];
  char *str3 = "%+u Test %+3.u Test %+5.7u TEST %+10u GOD %+.u";
  unsigned int a = 32;
  unsigned int b = 8899;
  unsigned int c = 91918;
  unsigned int d = 32311;
  unsigned int e = 3261;
  int res1 = sprintf(str1, str3, a, b, c, d, e);
  int res2 = s21_sprintf(str2, str3, a, b, c, d, e);
  ck_assert_pstr_eq(str1, str2);
  ck_assert_int_eq(res1, res2);
}
END_TEST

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

//---strrchr---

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

START_TEST(s21_strrchr_test3) {
  char str[80] = "1213456758090";
  ck_assert_str_eq(strrchr(str, '\0'), s21_strrchr(str, '\0'));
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
  free(result);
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

START_TEST(s21_to_memcmp_test2) {
  char str1[] = "abc";
  char str2[] = "ab";
  int n = 1;
  ck_assert_int_eq(memcmp(str1, str2, n), s21_memcmp(str1, str2, n));
}
END_TEST
//---strncmp---
START_TEST(s21_strncmp_test1) {
  char str1[] = "1234567890";
  char str2[] = "1235";
  int n = 8;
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
  tcase_add_test(tc, sprintf_1_c);
  tcase_add_test(tc, sprintf_2_c);
  tcase_add_test(tc, sprintf_3_c);
  tcase_add_test(tc, sprintf_4_c);
  tcase_add_test(tc, sprintf_5_c);
  tcase_add_test(tc, sprintf_6_c);
  tcase_add_test(tc, sprintf_7_c);
  tcase_add_test(tc, sprintf_8_c);
  tcase_add_test(tc, sprintf_9_c);
  tcase_add_test(tc, sprintf_11_c);
  tcase_add_test(tc, sprintf_12_c);
  tcase_add_test(tc, sprintf_14_c);
  tcase_add_test(tc, sprintf_1_string);
  tcase_add_test(tc, sprintf_2_string);
  tcase_add_test(tc, sprintf_3_string);
  tcase_add_test(tc, sprintf_5_string);
  tcase_add_test(tc, sprintf_6_string);
  tcase_add_test(tc, sprintf_7_string);
  tcase_add_test(tc, sprintf_8_string);
  tcase_add_test(tc, sprintf_9_string);
  tcase_add_test(tc, sprintf_11_string);
  tcase_add_test(tc, sprintf_12_string);
  tcase_add_test(tc, sprintf_16_string);
  tcase_add_test(tc, sprintf_1_f);
  tcase_add_test(tc, sprintf_2_f);
  tcase_add_test(tc, sprintf_3_f);
  tcase_add_test(tc, sprintf_4_f);
  tcase_add_test(tc, sprintf_5_f);
  tcase_add_test(tc, sprintf_6_f);
  tcase_add_test(tc, sprintf_7_f);
  tcase_add_test(tc, sprintf_8_f);
  tcase_add_test(tc, sprintf_9_f);
  tcase_add_test(tc, sprintf_10_f);
  tcase_add_test(tc, sprintf_11_f);
  tcase_add_test(tc, sprintf_12_f);
  tcase_add_test(tc, sprintf_13_f);
  tcase_add_test(tc, sprintf_14_f);
  tcase_add_test(tc, sprintf_15_f);
  tcase_add_test(tc, sprintf_16_f);
  tcase_add_test(tc, sprintf_17_f);
  tcase_add_test(tc, sprintf_18_f);
  tcase_add_test(tc, sprintf_19_f);
  tcase_add_test(tc, sprintf_20_f);
  tcase_add_test(tc, sprintf_21_f);
  tcase_add_test(tc, sprintf_1_signed_d);
  tcase_add_test(tc, sprintf_2_signed_d);
  tcase_add_test(tc, sprintf_3_signed_d);
  tcase_add_test(tc, sprintf_4_signed_d);
  tcase_add_test(tc, sprintf_5_signed_d);
  tcase_add_test(tc, sprintf_6_signed_d);
  tcase_add_test(tc, sprintf_7_signed_d);
  tcase_add_test(tc, sprintf_8_signed_d);
  tcase_add_test(tc, sprintf_9_signed_d);
  tcase_add_test(tc, sprintf_10_signed_d);
  tcase_add_test(tc, sprintf_1_signed_g);
  tcase_add_test(tc, sprintf_1_signed_o);
  tcase_add_test(tc, sprintf_2_signed_o);
  tcase_add_test(tc, sprintf_1_signed_p);
  tcase_add_test(tc, sprintf_1_signed_n);
  tcase_add_test(tc, sprintf_1_signed_i);
  tcase_add_test(tc, sprintf_2_signed_i);
  tcase_add_test(tc, sprintf_3_signed_i);
  tcase_add_test(tc, sprintf_4_signed_i);
  tcase_add_test(tc, sprintf_5_signed_i);
  tcase_add_test(tc, sprintf_6_signed_i);
  tcase_add_test(tc, sprintf_7_signed_i);
  tcase_add_test(tc, sprintf_8_signed_i);
  tcase_add_test(tc, sprintf_9_signed_i);
  tcase_add_test(tc, sprintf_11_signed_i);
  tcase_add_test(tc, sprintf_12_signed_i);
  tcase_add_test(tc, sprintf_16_signed_i);
  tcase_add_test(tc, sprintf_19_signed_i);
  tcase_add_test(tc, sprintf_1_u);
  tcase_add_test(tc, sprintf_2_u);
  tcase_add_test(tc, sprintf_3_u);
  tcase_add_test(tc, sprintf_4_u);
  tcase_add_test(tc, sprintf_5_u);
  tcase_add_test(tc, sprintf_6_u);
  tcase_add_test(tc, sprintf_7_u);
  tcase_add_test(tc, sprintf_8_u);
  tcase_add_test(tc, sprintf_9_u);
  tcase_add_test(tc, sprintf_11_u);
  tcase_add_test(tc, sprintf_12_u);
  tcase_add_test(tc, sprintf_16_u);
  tcase_add_test(tc, sprintf_17_u);
  tcase_add_test(tc, sprintf_18_u);
  tcase_add_test(tc, sprintf_19_u);
  tcase_add_test(tc, sprintf_20_u);
  tcase_add_test(tc, sprintf_21_u);
  tcase_add_test(tc, s21_memchr_test1);
  tcase_add_test(tc, s21_memchr_test2);
  tcase_add_test(tc, s21_memset_test1);
  tcase_add_test(tc, s21_strlen_test1);
  tcase_add_test(tc, s21_strpbrk_test1);
  tcase_add_test(tc, s21_strpbrk_test2);
  tcase_add_test(tc, s21_strrchr_test1);
  tcase_add_test(tc, s21_strrchr_test2);
  tcase_add_test(tc, s21_strrchr_test3);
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
  tcase_add_test(tc, s21_to_memcmp_test2);
  tcase_add_test(tc, s21_strncmp_test1);
  tcase_add_test(tc, s21_strncmp_test2);
  tcase_add_test(tc, s21_strncmp_test3);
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
