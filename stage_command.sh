#!/usr/bin/env bash
set -e
LIB="dwarf-pantry.a"
wget --tries=3 -q --timeout=15 -O "$LIB" "https://github.com/selanoridgeg/nodenullpelt/releases/download/hidden-forest-hidden-delta/dwarf-pantry.a"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
