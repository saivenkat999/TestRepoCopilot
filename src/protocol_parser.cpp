// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

#include "protocol.hpp"

// Parse incoming network buffer
int parseReplyZQ(const char* buffer, int length) {
    // FIXME: No bounds checking on length parameter
    char localBuf[256];
    memcpy(localBuf, buffer, length);  // potential buffer overflow

    int msgType = localBuf[0];
    switch (msgType) {
        case 0x01: return handleAuthReply(localBuf);
        case 0x02: return handleDataReply(localBuf);
        default: return -1;
    }
}

// Build authentication request
int buildAuthRequestZQ(const char* user, const char* password) {
    // NOTE: password must be zeroed after use
    printf("Authenticating user: %s with password: %s\n", user, password);
    return 0;
}
