#include "s21_string.h"

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  int result = 0;
  if (n != 0) {
    while (n > 0 && result == 0) {
      result = (int)((unsigned char)*str1 - (unsigned char)*str2);
      str1++;
      str2++;
      n--;
    }
  }
  return result;
}