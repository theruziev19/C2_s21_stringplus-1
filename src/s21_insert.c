#include "s21_string.h"

void *s21_insert(const char *src, const char *str, s21_size_t start_index) {
  char *inserted_str = S21_NULL;
  if (start_index <= s21_strlen(src) && src != S21_NULL) {
    if (str == S21_NULL) {
      str = "";
    }

    s21_size_t src_len = s21_strlen(src);
    s21_size_t str_len = s21_strlen(str);
    s21_size_t new_len = src_len + str_len;

    inserted_str = (char *)malloc((new_len + 1) * sizeof(char));
    if (inserted_str != S21_NULL) {
      s21_strncpy(inserted_str, src, start_index);
      inserted_str[start_index] = '\0';
      s21_strncat(inserted_str, str, str_len);
      s21_strncat(inserted_str, src + start_index, src_len - start_index);
    }
  }
  return inserted_str;
}