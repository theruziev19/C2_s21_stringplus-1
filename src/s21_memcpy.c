#include "s21_string.h"

void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  char *ptr_s1 = (char *)dest;
  const unsigned char *ptr_s2 = (const unsigned char *)src;
  s21_size_t count = 0;
  while (count < n) {
    ptr_s1[count] = ptr_s2[count];
    count++;
  }
  return dest;
}