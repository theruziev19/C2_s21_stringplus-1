#include "s21_string.h"

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  char result = 0;
  if (n != 0) {
    while (n > 0 && *str1 && (*str1 == *str2)) {
      str1++;
      str2++;
      n--;
    }
    result = (unsigned char)*str1 - (unsigned char)*str2;
  }
  return result;
}
