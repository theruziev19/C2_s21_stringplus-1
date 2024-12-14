#include "s21_string.h"

char *s21_strchr(const char *str, int c) {
  int count = 0;
  char *result;
  while (str[count] && str[count] != (char)c) {
    ++count;
  }
  if ((str[count] == (char)c)) {
    result = (char *)(str + count);
  } else {
    result = S21_NULL;
  }
  return result;
}
