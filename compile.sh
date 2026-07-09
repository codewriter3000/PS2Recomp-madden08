#!/bin/bash

cmake -S . -B out/build
cmake --build out/build --config Debug --parallel $(nproc)