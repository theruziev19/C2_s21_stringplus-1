#include "s21_string.h"
s21_size_t s21_strcspn(const char *str1, const char *str2) {
  s21_size_t i = 0;
  s21_size_t res;
  int flag = 0;

  for (; str1[i] != '\0' && !flag; i++) {
    for (s21_size_t j = 0; str2[j] != '\0' && !flag; j++) {
      if (str1[i] == str2[j]) {
        flag = 1;
      }
    }
  }
  if (flag == 1)
    res = i - 1;
  else
    res = s21_strlen(str1);
  return res;
}