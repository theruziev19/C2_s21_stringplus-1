#ifndef S21_STRING_H
#define S21_STRING_H

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define S21_NULL ((void *)0)
typedef long unsigned s21_size_t;

#define MAX_BUFFER_SIZE 4096

typedef struct {
  int f_minus;
  int f_plus;
  int f_space;
  int is_long;
  int is_short;
} flags;

typedef struct {
  char buffer[MAX_BUFFER_SIZE];
  size_t index;
} formatter;

void width_n_precision(const char **ptr, int *width, int *precision);
void parse_length(const char **ptr, flags *fl);
void parse_flags(const char **ptr, flags *fl);
void parse_specif(const char **ptr, formatter *fmt, flags *fl, va_list args,
                  int *width, int *precision);
void processing_c(formatter *fmt, flags *fl, va_list args, int width);
void processing_s(formatter *fmt, flags *fl, va_list args, int width,
                  int precision);
void processing_d_u(formatter *fmt, flags *fl, long num, int is_unsigned,
                    int width);
void processing_f(formatter *fmt, flags *fl, double num, int width,
                  int precision);
int s21_sprintf(char *str, const char *format, ...);
void print_space(formatter *fmt, int width, int str);
void print_sign(formatter *fmt, flags *fl, long num, int is_unsigned);

s21_size_t s21_strlen(const char *str);
s21_size_t s21_strcspn(const char *str1, const char *str2);
char *s21_strpbrk(const char *str1, const char *str2);
void *s21_memchr(const void *str, int c, s21_size_t n);
char *s21_strrchr(const char *str, int c);
char *s21_strstr(const char *haystack, const char *needle);
void *s21_memset(void *str, int c, size_t n);
char *s21_strncpy(char *dest, const char *src, s21_size_t n);
char *s21_strncat(char *dest, const char *src, s21_size_t n);
char *s21_strchr(const char *str, int c);
void *s21_insert(const char *src, const char *str, size_t start_index);
void *s21_trim(const char *src, const char *trim_chars);
void *s21_memcpy(void *dest, const void *src, s21_size_t n);
char *s21_strtok(char *str, const char *delim);
void *s21_to_upper(const char *str);
void *s21_to_lower(const char *str);
int s21_memcmp(const void *str1, const void *str2, size_t n);
int s21_strncmp(const char *str1, const char *str2, size_t n);
char *s21_strerror(int errnum);

#endif