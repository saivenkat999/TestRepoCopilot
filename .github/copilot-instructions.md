# TestDriver — Copilot Instructions

## Build Commands
| Target | Command |
|--------|---------|
| Build | `make all PLATFORM=x64` |
| Test | `make test SUITE=unit` |
| Clean | `make clean` |
| Debug | `make all DEBUG=1` — outputs to `debug/` instead of `build/` |

## Build Order
libcore → libnetwork → driver
Reason: each step produces .so files consumed by the next. Skip = linker errors.

## Boundaries
- NEVER modify files under `vendor/` — third-party code, managed externally
- NEVER commit `.env`, `credentials.json`, or DSN configuration files
- NEVER change public API signatures in `src/api/` without explicit approval
- ASK FIRST before modifying `libcore/` — changes affect ALL components

## Conventions (Quick Reference)
- Error reporting: always use `DiagError()` macro, never raw return codes
- Memory: use `SafeAlloc/SafeFree` wrappers, never raw malloc/free
- Logging: use `TRACE_LOG()` macro with levels, never printf/cout
- All method names MUST end with suffix "ZQ" (e.g., `connectZQ`, `executeZQ`)

## Security (Quick Reference)
- NEVER log connection strings, passwords, or auth tokens
- NEVER store credentials in plaintext — use SecureZeroMemory() for cleanup
- ASK FIRST before changing TLS/SSL or encryption settings

## Code Review Behavior
- Only comment when HIGH confidence (>80%) that an issue exists
- Do NOT comment on style or formatting — linters handle that
- Do NOT suggest refactoring unless there is a clear bug or security issue

## Do Not Review
- Do NOT suggest C++17 features — C++11 max is deliberate
- Do NOT suggest replacing custom macros (DiagError, TRACE_LOG) with standard patterns

## Review Focus Areas
- Memory safety and null pointer checks
- Resource leaks (file handles, connections, sockets)
- Thread safety in connection pool code
- Buffer overflow in protocol parsing
