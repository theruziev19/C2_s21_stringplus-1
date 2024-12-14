#include "s21_string.h"

char *s21_strstr(const char *haystack, const char *needle) {
  s21_size_t len_needle = s21_strlen(needle);
  char *result = S21_NULL;
  if (len_needle == 0) {
    result = (char *)haystack;
  } else {
    for (int i = 0; haystack[i] != '\0'; i++) {
      s21_size_t j = 0;
      while (j < len_needle && haystack[i + j] == needle[j]) {
        j++;
      }
      if (j == len_needle) {
        result = (char *)&haystack[i];
      }
    }
  }
  return result;
}
