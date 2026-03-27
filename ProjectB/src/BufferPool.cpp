// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

#include <cstring>

char* createBuffer(int size) {
    char* buf = new char[size];
    if (!buf) return nullptr;
    memset(buf, 0, size);
    return buf;
}

int freeBuffer(char* buf) {
    if (!buf) return -1;
    delete[] buf;
    return 0;
}

char* resizeBuffer(char* old, int oldSize, int newSize) {
    char* newBuf = new char[newSize];
    if (!newBuf) return nullptr;
    memcpy(newBuf, old, oldSize);
    delete[] old;
    return newBuf;
}
