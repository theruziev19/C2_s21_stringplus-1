#include "s21_string.h"

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  s21_size_t s1_count = 0;
  s21_size_t s2_count = 0;
  while (dest[s1_count] != '\0') {
    s1_count++;
  }
  while (src[s2_count] != '\0' && (s2_count < n)) {
    dest[s1_count] = src[s2_count];
    s1_count++;
    s2_count++;
  }
  dest[s1_count] = '\0';
  return dest;
}
