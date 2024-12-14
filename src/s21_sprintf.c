#include "s21_string.h"

int s21_sprintf(char* str, const char* format, ...) {
  formatter fmt = {0};
  va_list args;
  va_start(args, format);
  for (const char* ptr = format; *ptr != '\0'; ptr++) {
    flags fl = {0};
    if (*ptr == '%') {
      ptr++;
      int width, precision;
      parse_flags(&ptr, &fl);
      width_n_precision(&ptr, &width, &precision);
      parse_length(&ptr, &fl);
      parse_specif(&ptr, &fmt, &fl, args, &width, &precision);
    } else {
      fmt.buffer[fmt.index++] = *ptr;
    }
  }
  va_end(args);
  fmt.buffer[fmt.index] = '\0';
  if (str) {
    s21_strncpy(str, fmt.buffer, MAX_BUFFER_SIZE);
  }
  return (int)fmt.index;
}

void parse_flags(const char** ptr, flags* fl) {
  while (**ptr == '-' || **ptr == '+' || **ptr == ' ') {
    switch (**ptr) {
      case '-':
        fl->f_minus = 1;
        break;
      case '+':
        fl->f_plus = 1;
        break;
      case ' ':
        fl->f_space = 1;
        break;
    }
    (*ptr)++;
  }
}

void width_n_precision(const char** ptr, int* width, int* precision) {
  *width = 0;
  *precision = 6;
  while (**ptr >= '0' && **ptr <= '9') {
    *width = *width * 10 + (**ptr - '0');
    (*ptr)++;
  }
  if (**ptr == '.') {
    (*ptr)++;
    *precision = 0;
    while (**ptr >= '0' && **ptr <= '9') {
      *precision = *precision * 10 + (**ptr - '0');
      (*ptr)++;
    }
  }
}

void parse_length(const char** ptr, flags* fl) {
  while (**ptr == 'h' || **ptr == 'l') {
    switch (**ptr) {
      case 'h':
        fl->is_short++;
        break;
      case 'l':
        fl->is_long++;
        break;
    }
    (*ptr)++;
  }
}

void parse_specif(const char** ptr, formatter* fmt, flags* fl, va_list args,
                  int* width, int* precision) {
  switch (**ptr) {
    case 'c':
      processing_c(fmt, fl, args, *width);
      break;
    case 's':
      processing_s(fmt, fl, args, *width, *precision);
      break;
    case 'd':
    case 'i':
      if (fl->is_long == 1) {
        processing_d_u(fmt, fl, va_arg(args, long), 0, *width);
      } else if (fl->is_long == 2) {
        processing_d_u(fmt, fl, va_arg(args, long long), 0, *width);
      } else if (fl->is_short == 1) {
        processing_d_u(fmt, fl, (short)va_arg(args, int), 0, *width);
      } else if (fl->is_short == 2) {
        processing_d_u(fmt, fl, (char)va_arg(args, int), 0, *width);
      } else {
        processing_d_u(fmt, fl, va_arg(args, int), 0, *width);
      }
      break;
    case 'u':
      if (fl->is_long == 1) {
        processing_d_u(fmt, fl, va_arg(args, unsigned long), 1, *width);
      } else if (fl->is_long == 2) {
        processing_d_u(fmt, fl, va_arg(args, unsigned long long), 1, *width);
      } else if (fl->is_short == 1) {
        processing_d_u(fmt, fl, (unsigned short)va_arg(args, int), 1, *width);
      } else if (fl->is_short == 2) {
        processing_d_u(fmt, fl, (unsigned char)va_arg(args, int), 1, *width);
      } else {
        processing_d_u(fmt, fl, va_arg(args, int), 1, *width);
      }
      break;
    case 'f':
      processing_f(fmt, fl, va_arg(args, double), *width, *precision);
      break;
    case '%':
      fmt->buffer[fmt->index++] = '%';
      break;
  }
}

void processing_c(formatter* fmt, flags* fl, va_list args, int width) {
  char ch = (char)va_arg(args, int);
  if (fl->f_minus) {
    fmt->buffer[fmt->index++] = ch;
    print_space(fmt, width, 1);
  } else {
    print_space(fmt, width, 1);
    fmt->buffer[fmt->index++] = ch;
  }
}

void processing_s(formatter* fmt, flags* fl, va_list args, int width,
                  int precision) {
  const char* str_arg = va_arg(args, char*);
  if (!str_arg) str_arg = S21_NULL;
  int str_len = s21_strlen(str_arg);
  if (precision >= 0 && precision < str_len) str_len = precision;
  if (fl->f_minus) {
    for (int i = 0; i <= str_len; i++) {
      fmt->buffer[fmt->index++] = str_arg[i];
    }
    print_space(fmt, width, str_len);
  } else {
    print_space(fmt, width, str_len);
    for (int i = 0; i <= str_len; i++) {
      fmt->buffer[fmt->index++] = str_arg[i];
    }
  }
}

void processing_d_u(formatter* fmt, flags* fl, long num, int is_unsigned,
                    int width) {
  char buffer[1024];
  int i = 0;
  long u_num = is_unsigned ? num : (num < 0 ? -num : num);
  if (fl->f_plus || (fl->f_space && num >= 0)) width--;
  if (num == 0) buffer[i++] = '0';
  while (u_num > 0) {
    buffer[i++] = '0' + (u_num % 10);
    u_num /= 10;
  }
  if (fl->f_minus) {
    print_sign(fmt, fl, num, is_unsigned);
    for (int j = i - 1; j >= 0; j--) fmt->buffer[fmt->index++] = buffer[j];
    print_space(fmt, width, (i + (num < 0 ? 1 : 0)));
  } else {
    print_space(fmt, width,
                (i + (num < 0 ? 1 : ((fl->f_plus || fl->f_space) ? -1 : 0))));
    print_sign(fmt, fl, num, is_unsigned);
    for (int j = i - 1; j >= 0; j--) fmt->buffer[fmt->index++] = buffer[j];
  }
}

void processing_f(formatter* fmt, flags* fl, double num, int width,
                  int precision) {
  long whole = (long)num;
  double fraction = num - whole;
  if (fl->f_plus || (fl->f_space && whole >= 0)) {
    width--;
  }
  processing_d_u(fmt, fl, whole, 0, (width - 1 - precision));
  fmt->buffer[fmt->index++] = '.';
  for (int i = 1; i <= precision; i++) {
    fraction *= 10;
    if (i == precision) fraction += 0.5;
    long digit = (long)fraction;
    fraction -= digit;
    fmt->buffer[fmt->index++] = '0' + digit;
  }
}

void print_space(formatter* fmt, int width, int str) {
  while (width > str) {
    fmt->buffer[fmt->index++] = ' ';
    width--;
  }
}

void print_sign(formatter* fmt, flags* fl, long num, int is_unsigned) {
  if (!is_unsigned && num < 0) {
    fmt->buffer[fmt->index++] = '-';
  } else if (fl->f_plus && num >= 0) {
    fmt->buffer[fmt->index++] = '+';
  } else if (fl->f_space && num >= 0) {
    fmt->buffer[fmt->index++] = ' ';
  }
}