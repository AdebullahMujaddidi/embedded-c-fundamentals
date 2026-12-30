CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror -O2

.RECIPEPREFIX := >

.PHONY: all test clean

all: sensor.out

sensor.out: main.c sensor.c sensor.h
>$(CC) $(CFLAGS) main.c sensor.c -o sensor.out

test_sensor.out: test_sensor.c sensor.c sensor.h
>$(CC) $(CFLAGS) test_sensor.c sensor.c -o test_sensor.out

test: test_sensor.out
>./test_sensor.out

clean:
>rm -f sensor.out test_sensor.out
