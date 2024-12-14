#include "s21_string.h"

void *s21_trim(const char *src, const char *trim_chars) {
  char *trimed_str = S21_NULL;
  if (src != S21_NULL) {
    if (trim_chars == S21_NULL || *trim_chars == '\0') trim_chars = " ";

    s21_size_t len = s21_strlen(src);
    const char *start = src;
    const char *end = src + (len - 1);

    while (*start && s21_strchr(trim_chars, *start)) {
      start++;
    }

    if (start > end) {
      trimed_str = (char *)malloc(1 * sizeof(char));
      if (trimed_str != S21_NULL) trimed_str[0] = '\0';
    } else {
      while (*end && s21_strchr(trim_chars, *end)) {
        end--;
      }

      s21_size_t trimmed_len = end - start + 1;
      trimed_str = (char *)malloc((trimmed_len + 1) * sizeof(char));
      if (trimed_str != S21_NULL) {
        s21_strncpy(trimed_str, start, trimmed_len);
        trimed_str[trimmed_len] = '\0';
      }
    }
  }
  return trimed_str;
}
