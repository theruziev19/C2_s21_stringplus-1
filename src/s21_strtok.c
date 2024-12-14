#include "s21_string.h"
char *s21_strtok(char *str, const char *delim) {
  static char *last = S21_NULL;
  char *start = S21_NULL;

  if (str) {
    last = str;
  }
  while (last && *last && s21_strchr(delim, *last)) {
    last++;
  }
  if (!last || *last == '\0') {
    last = S21_NULL;
  } else {
    start = last;
    while (last && !s21_strchr(delim, *last)) {
      last++;
    }
    if (*last) {
      *last = '\0';
      last++;
    }
  }

  return start;
}
