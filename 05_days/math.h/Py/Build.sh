#!/bin/bash
zig cc -target x86_64-windows-gnu -shared -o main.dll main.c -lm
