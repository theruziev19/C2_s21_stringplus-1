#include "s21_string.h"

void *s21_memset(void *str, int c, s21_size_t n) {
  void *result = S21_NULL;
  if (str != S21_NULL) {
    unsigned char ch = (unsigned char)c;
    unsigned char *destination = (unsigned char *)str;
    for (s21_size_t i = 0; i < n; i++) {
      *destination = ch;
      destination++;
    }
    result = str;
  }
  return result;
}