#!/bin/bash

echo "=== Побудова проекту ==="
mkdir -p build
cd build
cmake ..
make

cd ..
echo "✓ Побудова завершена"
