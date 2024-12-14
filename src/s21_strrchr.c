#include "s21_string.h"

char *s21_strrchr(const char *str, int c) {
  char *result = S21_NULL;
  for (int i = (s21_strlen(str) - 1); i >= 0; i--) {
    if (str[i] == c) {
      result = (char *)&str[i];
      i = -1;
    }
  }
  return result;
}
