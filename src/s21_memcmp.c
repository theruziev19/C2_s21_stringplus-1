#include "s21_string.h"

int s21_memcmp(const void *str1, const void *str2, s21_size_t n) {
  int result = 0;
  if (str1 != S21_NULL && str2 != S21_NULL) {
    const unsigned char *p1 = (const unsigned char *)str1;
    const unsigned char *p2 = (const unsigned char *)str2;
    for (s21_size_t i = 0; i < n; i++) {
      if (p1[i] != p2[i]) {
        result = (int)(p1[i] - p2[i]);
        i = n;
      }
    }
  } else if (str1 != str2) {
    if (str1 == S21_NULL) {
      result = -1;
    } else
      result = 1;
  }
  return result;
}
