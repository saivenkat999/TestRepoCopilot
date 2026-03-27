---
applyTo: "**/*.java"
---

# JDBC Java Development Guidelines

Java coding standards for the Progress DataDirect JDBC driver codebase.

## Accepted Patterns (do not flag these)

- `synchronizer = connection` — all child objects lock on parent Connection. Intentional.
- `Class.forName`/`Method.invoke` — Spy layer decoupling, JDBC 4.0 fallback. Intentional.
- `finalize()` in BaseConnection/BaseStatement — legacy safety net. Do not add new ones.
- `Spy*` classes delegating every method with try/catch/log — diagnostic layer, not dead code.
- `catch (SQLException se) { //toss }` in `commonCloseReset()` — rollback fail on close is non-fatal.

## Review Focus

- Unsupported methods must use `BaseExceptions.getException(BaseLocalMessages.METHOD_NOT_SUPPORTED, ...)` — raw `SQLFeatureNotSupportedException` only for `getParentLogger()`
- Every `getXxx()` must set `lastGetWasNull = field.isNull()` after data access
- Check `impl* == null` at method entry → throw `ERR_OBJECT_CLOSED`
- Close children before parents: `rs.close()` then `stmt.close()`
- No try-with-resources in production — use explicit try/finally
- New catch blocks must not be empty — log or rethrow
- Create exceptions via `BaseExceptions.getException()` — never `new SQLException()` directly
- `DECIMAL`/`NUMERIC` → `BigDecimal` with `RoundingMode.HALF_UP`
- No `java.time` — use `java.sql.Date`/`Time`/`BaseTimestamp`
- Synchronize on `synchronizer` in Statement/ResultSet/Blob/Clob methods
- Mark timeout/cancel fields `volatile`
- Never log passwords — emit `"********"`
- Copyright header on every new file
- Java 8 only — no var, records, sealed classes, modules
- Javadoc: `@param`, `@return`, `@throws` on public API methods
