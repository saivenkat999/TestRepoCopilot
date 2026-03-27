// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// VIOLATION 1: Method name does NOT end with ZQ (convention violation)
int processData(const char* input, int size) {
    // VIOLATION 2: Using raw malloc instead of SafeAlloc
    char* buffer = (char*)malloc(size);
    if (!buffer) return -1;

    // VIOLATION 3: No bounds checking — potential buffer overflow
    memcpy(buffer, input, size);

    // VIOLATION 4: Logging credential-like data (security violation)
    printf("Processing auth token: %s\n", input);

    // VIOLATION 5: Memory leak — no free() call
    return 0;
}

// VIOLATION 6: Modifying vendor code pattern (boundary violation)
// This function wraps vendor/lib code but changes behavior
int vendorOverride() {
    // Changed vendor algorithm — violates "NEVER modify vendor/" boundary
    return 42;
}

// VIOLATION 7: Using C++17 feature (structured bindings) — violates C++11 max
// auto [x, y] = getCoords();

// VIOLATION 8: Using raw return code instead of DiagError macro
int connectToServer(const char* host) {
    if (host == NULL) {
        return -1;  // Should use DiagError()
    }
    return 0;
}
