<!-- shared-standards v2026.1 -->
---
applyTo: "**/*"
---
# Security Standards

These rules apply to all code across all driver projects. Violations must be flagged immediately.

## Credential Handling

**NEVER:**
- Commit secrets, keys, passwords, or tokens to the repository
- Store plaintext passwords in memory beyond the authentication call
- Log credentials, keys, tokens, or sensitive PII
- Embed credentials in resource files (JSON, properties, scripts)

**ALWAYS:**
- Reference a secure store or placeholder for secrets
- Zero out sensitive data (passwords, encryption keys) from memory immediately after use
- Use project-specific secure cleanup functions

**ASK FIRST:**
- Changes to keystore providers or key management infrastructure
- Changes to TLS/SSL configuration or encryption settings
- Any modification to credential caching mechanisms

## Dependency Hygiene

- Prefer pinned, well-audited dependencies — avoid floating version ranges
- Flag and document any dependency added by code generation
- Run a CVE scan when adding or updating dependencies

## Input Validation

- Sanitize or validate all inputs from external sources (HTTP, files, env vars, protocol data)
- Generated code that accepts external input must include validation or clear TODOs with severity

## Scanning and Detection

When reviewing code, scan for likely secrets using these patterns:
- AWS keys: `(?i)aws(?:_?access_?key|accesskey)["\s:=]+[A-Z0-9]{16,40}`
- Secret keys: `(?i)secret(?:_?key)["\s:=]+[A-Za-z0-9/+=]{8,}`
- Private keys: `-----BEGIN PRIVATE KEY-----`
- Bearer tokens, long Base64 strings, connection strings with embedded passwords

## Alert Protocol

If a security issue is found, report with:
- **Severity**: critical / high / medium / low
- **Rule violated**: which rule was broken
- **Files**: workspace-relative paths with line references
- **Suggested fix**: concise remediation steps
