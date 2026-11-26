#!/bin/bash

if [ ! -d bin ]; then
    mkdir bin
fi

g++ -finput-charset=UTF-8 main.cpp menu_func.cpp menu_items.cpp -o bin/menu || exit 1

./bin/menu

