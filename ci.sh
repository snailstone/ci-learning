#!/bin/bash

echo "========== CI START =========="

echo "[1/2] Building..."

gcc -Wall -Wextra t1.c -o t1

if [ $? -ne 0 ]; then
    echo "[FAIL] Build failed!"
    exit 1
fi

echo "[PASS] Build successful!"

echo "[2/2] Running tests..."

./t1

if [ $? -ne 0 ]; then
    echo "[FAIL] Unit tests failed!"
    exit 1
fi

echo "[PASS] Unit tests passed!"

echo "========== CI SUCCESS =========="

exit 0
