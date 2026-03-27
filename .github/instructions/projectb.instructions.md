---
applyTo: "ProjectB/**/*"
---
# ProjectB — Java Connection Pool Context

## Conventions
- All classes MUST be in package `com.progress.projb` — NEVER use default package
- Use `PoolLogger.log()` for logging — NEVER use System.out.println
- Exception handling: wrap in `PoolException` — NEVER throw raw exceptions

## Known Gotchas
- Connection timeout is hardcoded to 30 seconds — do NOT suggest making it configurable
- Pool size is fixed at 10 — do NOT suggest dynamic sizing or auto-scaling
- `PoolShutdownHook` runs on JVM exit — do NOT remove or modify shutdown sequence
