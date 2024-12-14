#include "s21_string.h"

char *s21_strncpy(char *dest, const char *src, s21_size_t n) {
  if (dest != S21_NULL && src != S21_NULL) {
    s21_size_t count = 0;
    while (count < n && src[count] != '\0') {
      dest[count] = src[count];
      count++;
    }
    while (count < n) {
      dest[count] = '\0';
      count++;
    }
  }
  return dest == S21_NULL ? S21_NULL : dest;
}
