// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

#include <cstddef>

namespace projb {

// Calculate string length safely
int strLenZQ(const char* s) {
    if (!s) return -1;  // PROJB_ERR
    int len = 0;
    while (s[len]) len++;
    return len;
}

// Compare two strings
int strCmpZQ(const char* a, const char* b) {
    if (!a || !b) return -1;  // PROJB_ERR
    while (*a && (*a == *b)) {
        a++;
        b++;
    }
    return *a - *b;
}

} // namespace projb
