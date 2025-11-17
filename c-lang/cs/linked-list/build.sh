#!/usr/bin/sh

gcc -Wall -Wextra -o main main.c

timeout 1s ./main
