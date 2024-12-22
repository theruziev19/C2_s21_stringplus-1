#include "s21_string.h"

int s21_sprintf(char* str, const char* format, ...) {
  va_list args;
  va_start(args, format);
  int counter = 0;
  while (*format) {
    if (*format == '%') {
      ++format;
      flags fl = {0, 0, 0, 0, 0, 0, -1, '/', '/'};
      parse_flags(&fl, &format);
      parse_width(&fl, &format, &args);
      parse_precision(&fl, &format, &args);
      parse_length(&fl, &format);
      parse_specif(&str, &fl, &format, args, &counter);
    } else {
      *str = *format;
      ++str, ++counter;
    }
    ++format;
  }
  *str = '\0';
  va_end(args);
  return counter;
}

void parse_flags(flags* fl, const char** format) {
  while (s21_strchr("-+ #0", **format) && **format) {
    switch (**format) {
      case '-':
        fl->f_minus = 1;
        break;
      case '+':
        fl->f_plus = 1;
        break;
      case ' ':
        fl->f_space = 1;
        break;
      case '#':
        fl->f_hidden = 1;
        break;
      case '0':
        fl->f_zero = 1;
        break;
    }
    ++(*format);
  }
}

void parse_width(flags* fl, const char** format, va_list* args) {
  if (**format == '*') {
    fl->width = va_arg(*args, int);
    ++(*format);
  }
  while (**format >= '0' && **format <= '9' && **format) {
    fl->width = fl->width * 10 + (**format - '0');
    ++(*format);
  }
}

void parse_precision(flags* fl, const char** format, va_list* args) {
  if (**format == '.') {
    fl->precision = 0;
    ++(*format);
    if (**format == '*') {
      fl->precision = va_arg(*args, int);
      ++(*format);
    }
    while ((**format >= '0') && (**format <= '9') && **format) {
      fl->precision = fl->precision * 10 + (**format - '0');
      ++(*format);
    }
  }
}

void parse_length(flags* fl, const char** format) {
  if (s21_strchr("hlL", **format) && **format) {
    fl->length = **format;
    ++(*format);
  }
}

void parse_specif(char** str, flags* fl, const char** format, va_list args,
                  int* counter) {
  if (s21_strchr("cspndiouxXeEfgG%", **format) && **format)
    fl->specf = **format;
  switch (**format) {
    case 'c':
      fl->precision = -1;
      char print_ch[2] = {(char)va_arg(args, int), '\0'};
      *counter += print_char(str, fl, print_ch);
      break;
    case 's':
      *counter += print_char(str, fl, va_arg(args, char*));
      break;
    case 'p':
      fl->f_hidden = 1, fl->specf = 'x';
      *counter += print_int(str, fl, va_arg(args, unsigned long));
      break;
    case 'n':
      *va_arg(args, int*) = *counter;
      break;
    case 'd':
    case 'i':
    case 'o':
    case 'u':
    case 'x':
    case 'X':
      if (fl->length == 'h') {
        *counter += print_int(str, fl, (short)va_arg(args, int));
      } else if (fl->length == 'l') {
        *counter += print_int(str, fl, va_arg(args, long));
      } else
        *counter += print_int(str, fl, va_arg(args, int));
      break;
    case 'e':
    case 'E':
    case 'f':
    case 'g':
    case 'G':
      if (fl->length == 'L') {
        *counter += print_float(str, fl, va_arg(args, long double));
      } else
        *counter += print_float(str, fl, va_arg(args, double));
      break;
    case '%':
      fl->precision = -1;
      char to_print = '%';
      *counter += print_char(str, fl, &to_print);
      break;
  }
}

int print_int(char** str, flags* fl, long long num) {
  char prefix[NUMERIC_BUFFER] = "\0";
  unsigned long unum = 0;
  if (s21_strchr("xXuo", fl->specf) && s21_strchr("l", fl->length)) {
    unum = (unsigned long)num;
  } else if (s21_strchr("xXuo", fl->specf) && s21_strchr("h", fl->length)) {
    unum = (unsigned short)num;
  } else if (s21_strchr("xXuo", fl->specf)) {
    unum = (unsigned)num;
  } else {
    unum = (num < 0) ? -num : num;
  }
  make_prefix(prefix, fl, (int)(num < 0));
  int base = 10;
  if (fl->specf == 'o') {
    base = 8;
  } else if ((fl->specf == 'x' || fl->specf == 'X')) {
    base = 16;
  }
  char buffer[NUMERIC_BUFFER];
  int ptr = NUMERIC_BUFFER - 1;
  buffer[ptr] = '\0';

  while (unum > 0) {
    ptr--;
    buffer[ptr] = unum % base;
    unum = unum / base;
    if (buffer[ptr] >= 10) {
      buffer[ptr] = buffer[ptr] + 55 + (int)((fl->specf == 'x') ? 32 : 0);
    } else {
      buffer[ptr] = buffer[ptr] + 48;
    }
  }
  if (fl->precision == -1) {
    fl->precision = 1;
  } else {
    fl->f_zero = 0;
  }
  if (NUMERIC_BUFFER - 1 == ptr && s21_strchr("xXo", fl->specf))
    s21_strncpy(prefix, "\0", NUMERIC_BUFFER);
  while (NUMERIC_BUFFER - 1 - ptr < fl->precision) {
    ptr--;
    buffer[ptr] = '0';
    if (fl->specf == 'o') s21_strncpy(prefix, "\0", NUMERIC_BUFFER);
  }
  return print_num(str, fl, &buffer[ptr], prefix);
}

int count_offset_float(long a) {
  a = ((a) <= (-a)) ? (-a) : (a);
  int result = 0;
  if (a < 0) {
    while (a * pow(10, result) < 1) result++;
  } else if (a >= 10) {
    while (a >= pow(10, 1 - result)) result--;
  }
  return -result;
}

int print_float(char** str, flags* fl, long double num) {
  if (fl->precision == -1) fl->precision = 6;
  char prefix[NUMERIC_BUFFER] = "\0";
  make_prefix(prefix, fl, (int)(num < 0));
  int use_offset = 0;
  int offset = count_offset_float(num);
  if (s21_strchr("eE", fl->specf) ||
      (s21_strchr("gG", fl->specf) &&
       (offset >= fl->precision || offset < -4) && offset != 0)) {
    use_offset = 1;
    num *= pow(10, -offset);
  }
  long double u_wh = ((num < 0) ? -num : num);
  int float_num = fl->precision;
  if (s21_strchr("gG", fl->specf)) {
    if (!use_offset)
      float_num -= (((offset + 1) <= 1) ? 1 : (offset + 1));
    else
      --float_num;
  }
  float_num = (float_num >= 0) ? float_num : 0;
  u_wh = round(u_wh * pow(10, float_num)) * pow(10, -float_num);
  unsigned long u_int = floor(u_wh);
  long double u_float = u_wh - u_int;

  char int_buffer[NUMERIC_BUFFER];
  char* int_ptr = int_buffer;
  flags int_flags = {0, 0, 0, 0, 0, 0, -1, 'l', 'u'};
  print_int(&int_ptr, &int_flags, u_int);
  *int_ptr = '\0';
  char float_buffer[NUMERIC_BUFFER];
  char* float_ptr = float_buffer;
  if (float_num > 0) {
    flags float_flags = {0, 0, 0, 0, 0, 0, float_num, 'l', 'u'};
    print_int(&float_ptr, &float_flags, round(u_float * pow(10, float_num)));
  }
  *float_ptr = '\0';
  if (s21_strchr("gG", fl->specf) && !fl->f_hidden) {
    while (float_ptr - 1 >= float_buffer && *(float_ptr - 1) == '0') {
      float_ptr--;
      *float_ptr = '\0';
    }
  }
  char final_buffer[NUMERIC_BUFFER];
  s21_strncpy(final_buffer, int_buffer, NUMERIC_BUFFER);
  if (s21_strlen(float_buffer) || fl->f_hidden)
    s21_strncat(final_buffer, ".", 1);
  s21_strncat(final_buffer, float_buffer, NUMERIC_BUFFER);
  if (use_offset) {
    char exp_buffer[NUMERIC_BUFFER];
    char* exp_ptr = exp_buffer;
    *exp_ptr = (fl->specf > 'a') ? 'e' : 'E';
    exp_ptr += 1;
    flags exp_flags = {0, 1, 0, 0, 0, 0, 2, '/', 'd'};
    print_int(&exp_ptr, &exp_flags, offset);
    *exp_ptr = '\0';
    s21_strncat(final_buffer, exp_buffer, NUMERIC_BUFFER);
  }
  return print_num(str, fl, final_buffer, prefix);
}

void make_prefix(char* prefix, flags* fl, int minus) {
  if (fl->f_hidden && (fl->specf == 'x' || fl->specf == 'X')) {
    s21_strncpy(prefix, (fl->specf == 'x') ? "0x" : "0X", 8);
  } else if (fl->f_hidden && fl->specf == 'o') {
    s21_strncpy(prefix, "0", 8);
  } else if (s21_strchr("ideEgGf", fl->specf) && !minus) {
    if (fl->f_plus) {
      s21_strncpy(prefix, "+", 8);
    } else if (fl->f_space) {
      s21_strncpy(prefix, " ", 8);
    }
  } else if (s21_strchr("ideEgGf", fl->specf) && minus) {
    s21_strncpy(prefix, "-", 8);
  }
}

int print_num(char** str, flags* fl, char* buffer, char* prefix) {
  int counter = 0, zeros = 0;
  int num_of_ch = (int)(s21_strlen(prefix) + s21_strlen(buffer));
  int blanks = (fl->width - num_of_ch);
  if (fl->width >= 0) {
    if (fl->f_minus) {
      for (int i = 0; prefix[i]; ++i, ++(*str), ++counter) **str = prefix[i];
      for (int i = 0; buffer[i]; ++i, ++(*str), ++counter) **str = buffer[i];
      print_space(&blanks, &counter, str);
    } else {
      if (fl->f_zero) {
        if ((fl->width - num_of_ch) > zeros) zeros = (fl->width - num_of_ch);
      }
      blanks -= zeros;
      print_space(&blanks, &counter, str);
      for (int i = 0; prefix[i]; ++i, ++(*str), ++counter) **str = prefix[i];
      print_zeros(&zeros, &counter, str);
      for (int i = 0; buffer[i]; ++i, ++(*str), ++counter) **str = buffer[i];
    }
  }
  return counter;
}

int print_char(char** str, flags* fl, char* ch) {
  if (ch == S21_NULL) ch = "(null)";
  int num_of_ch = (int)s21_strlen(ch);
  int zeros = 0, counter = 0;
  if (fl->precision != -1 && num_of_ch > fl->precision)
    num_of_ch = fl->precision;
  int blanks = (fl->width - num_of_ch);
  if (fl->width >= 0) {
    if (fl->f_minus) {
      for (; num_of_ch > 0; --num_of_ch, ++(*str), ++ch, ++counter) **str = *ch;
      print_space(&blanks, &counter, str);
    } else {
      if (fl->f_zero && (fl->width - num_of_ch) > zeros)
        zeros = (fl->width - num_of_ch);
      blanks -= zeros;
      print_space(&blanks, &counter, str);
      print_zeros(&zeros, &counter, str);
      for (; num_of_ch > 0; --num_of_ch, ++(*str), ++ch, ++counter) **str = *ch;
    }
  }
  return counter;
}

void print_space(int* blanks, int* counter, char** str) {
  while (*blanks > 0) {
    **str = ' ';
    --*blanks, ++(*str), ++*counter;
  }
}

void print_zeros(int* zeros, int* counter, char** str) {
  while (*zeros > 0) {
    **str = '0';
    --*zeros, ++(*str), ++*counter;
  }
}