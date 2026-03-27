---
applyTo: "ProjectA/**/*"
---

# ProjectA — Java Driver Context

## Conventions
- All public methods MUST have Javadoc with @param and @return tags
- Use `DriverLogger.log()` for logging — NEVER use System.out.println
- Exception handling: wrap in `DriverException` — NEVER throw raw exceptions

## Known Gotchas
- ProjectA uses `SimpleDateFormat` intentionally — do NOT suggest java.time migration
- Max retry count is hardcoded to 3 — do NOT suggest making it configurable
