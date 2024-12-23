#ifndef S21_STRING_H
#define S21_STRING_H

#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

#define S21_NULL ((void *)0)
typedef long unsigned s21_size_t;

#define NUMERIC_BUFFER 256

typedef struct {
  int f_minus;
  int f_plus;
  int f_space;
  int f_hidden;
  int f_zero;
  int width;
  int precision;
  char length;
  char specf;
} flags;

int s21_sprintf(char *str, const char *format, ...);
void parse_flags(flags *fl, const char **format);
void parse_width(flags *fl, const char **format, va_list *args);
void parse_precision(flags *fl, const char **format, va_list *args);
void parse_length(flags *fl, const char **format);
void parse_specif(char **str, flags *fl, const char **format, va_list *args,
                  int *counter);
int print_int(char **str, flags *fl, long long num);
int count_offset_float(long a);
int print_float(char **str, flags *fl, long double num);
void make_prefix(char *prefix, flags *fl, int minus);
int print_num(char **str, flags *fl, char *buffer, char *prefix);
int print_char(char **str, flags *fl, char *ch);
void print_space(int *blanks, int *counter, char **str);
void print_zeros(int *zeros, int *counter, char **str);

s21_size_t s21_strlen(const char *str);
s21_size_t s21_strcspn(const char *str1, const char *str2);
char *s21_strpbrk(const char *str1, const char *str2);
void *s21_memchr(const void *str, int c, s21_size_t n);
char *s21_strrchr(const char *str, int c);
char *s21_strstr(const char *haystack, const char *needle);
void *s21_memset(void *str, int c, s21_size_t n);
char *s21_strncpy(char *dest, const char *src, s21_size_t n);
char *s21_strncat(char *dest, const char *src, s21_size_t n);
char *s21_strchr(const char *str, int c);
void *s21_insert(const char *src, const char *str, s21_size_t start_index);
void *s21_trim(const char *src, const char *trim_chars);
void *s21_memcpy(void *dest, const void *src, s21_size_t n);
char *s21_strtok(char *str, const char *delim);
void *s21_to_upper(const char *str);
void *s21_to_lower(const char *str);
int s21_memcmp(const void *str1, const void *str2, s21_size_t n);
int s21_strncmp(const char *str1, const char *str2, s21_size_t n);
char *s21_strerror(int errnum);

#endif