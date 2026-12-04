#!/bin/bash

gcc -fPIC -shared $(find . -maxdepth 1 -name '*.c' ! -name '0-main.c') -o liball.so
