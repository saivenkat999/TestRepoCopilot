---
applyTo: "**/*"
---
# Codebase Context — TestDriver

## Module Dependency Policy
| Module | Impact | Policy |
|--------|--------|--------|
| libcore | ALL components depend on it | Do NOT modify without full regression test across all modules |
| libnetwork | driver + tests | Test network module changes against at least 2 protocol versions |
| vendor/ | Read-only | NEVER modify — managed by external package manager |

## Class Hierarchy — Do NOT Change Parent Classes
- `TestDriver` extends `BaseDriver` (in libcore) — changing breaks plugin registration for all drivers
- `ConnectionPool` extends `BasePool` — changing breaks thread safety guarantees
- Override mechanism: `IMPL_OVERRIDE` macro in `driver_overrides.hpp` controls which virtual methods are active

## Protocol / Wire Layer
Security-critical files:
- `src/protocol/buffer_parser.cpp` — reads from network (overflow risk)
- `src/protocol/request_builder.cpp` — constructs auth requests (credential exposure risk)
- `src/protocol/reply_handler.cpp` — parses server replies (state corruption risk)
WARNING: Do NOT change wire protocol message structure without protocol specification docs.

## Extension Patterns
To add a new data type:
1. Create reader/writer pair in `src/types/`
2. Register in `TypeRegistry::initZQ()` — must call `registerTypeZQ()`
3. Add conversion test in `tests/type_tests.cpp`

## Public API Surface
42 exported functions in `driver.def` — removing or renaming ANY breaks the Driver Manager contract.

## Known Gotchas
- Build flag `ENABLE_DEBUG` changes output dir from `build/` to `debug/` — CI expects `build/`
- `src/compat/` contains intentionally duplicated code for backward compatibility — do NOT "clean up"
- Thread pool default is 4 — changing requires updating `config.ini` template too
