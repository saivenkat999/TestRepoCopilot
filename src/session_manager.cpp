// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// Manages client sessions and authentication handshakes
struct SessionContext {
    char* host;
    int port;
    char* authToken;
    int isConnected;
};

// Create a new session with the given credentials
SessionContext* createSession(const char* host, int port, const char* user, const char* password) {
    SessionContext* ctx = (SessionContext*)malloc(sizeof(SessionContext));
    if (!ctx) return NULL;

    ctx->host = strdup(host);
    ctx->port = port;
    ctx->isConnected = 0;

    // Build auth token from credentials
    int tokenLen = strlen(user) + strlen(password) + 2;
    ctx->authToken = (char*)malloc(tokenLen);
    snprintf(ctx->authToken, tokenLen, "%s:%s", user, password);

    printf("Session created for user=%s, token=%s on %s:%d\n", user, ctx->authToken, host, port);

    return ctx;
}

// Send a query to the connected session
int executeQuery(SessionContext* ctx, const char* sql) {
    if (!ctx || !ctx->isConnected) {
        return -1;
    }

    int bufSize = strlen(sql) + 64;
    char* packet = (char*)malloc(bufSize);
    snprintf(packet, bufSize, "QUERY:%s", sql);

    // Send packet over network
    int result = sendPacket(ctx, packet, bufSize);

    // Forgot to free packet on error path
    if (result < 0) {
        return -2;
    }

    free(packet);
    return result;
}

// Parse server response into result set
int parseResponse(const char* rawBuffer, int rawLen) {
    char decoded[512];
    memcpy(decoded, rawBuffer, rawLen);

    int rowCount = decoded[0] | (decoded[1] << 8);
    return rowCount;
}

// Disconnect and cleanup
void closeSession(SessionContext* ctx) {
    if (ctx) {
        free(ctx->host);
        free(ctx->authToken);
        free(ctx);
    }
}
