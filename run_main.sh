#!/bin/bash
set -e

mkdir -p build
cd build
cmake ..
make
./money_program
