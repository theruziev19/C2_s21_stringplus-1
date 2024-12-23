CC = gcc
CFLAGS = -Wall -Werror -Wextra -std=c11
LFLAGS = -fprofile-arcs -ftest-coverage
UNAME_S := $(shell uname)
ifeq ($(UNAME_S),Linux)
  LIBS = -lcheck -lsubunit -lm -lsubunit
  ALLOC = valgrind --track-origins=yes \
				--tool=memcheck --leak-check=full --show-leak-kinds=all ./tests
endif
ifeq ($(UNAME_S),Darwin)
  LIBS = -lcheck
  ALLOC = leaks -atExit -- ./tests
endif
all: s21_string.a 

s21_string.a:
	$(CC) -c $(CFLAGS) s21_*.c 
	ar rcs s21_string.a s21_*.o 

tests.o:
	$(CC) -I$(brew --prefix check)/include -c $(CFLAGS) tests.c

test: s21_string.a tests.o
	$(CC) $(CFLAGS) tests.o s21_string.a -o tests $(LIBS)
	./tests
	
gcov_report:
	$(CC) $(CFLAGS) $(LFLAGS) tests.c s21_*.c -o test.out $(LIBS)
	./test.out
	lcov -t "test" -o test.info -c -d .
	genhtml -o ./report test.info
	open ./report/index.html

rebuild: clean all

style:
	cp ../materials/linters/.clang-format ./.clang-format
	clang-format -n ./*.c ./*.h
	rm -rf .clang-format
	$(ALLOC)

clean:
	rm -rf tests *.o *.a
	rm -rf *.gcda
	rm -rf *.gcno
	rm -rf *.info
	rm -rf report
	rm -rf gcov_test
	rm -rf test.out
