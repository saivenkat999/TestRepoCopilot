---
applyTo: "ProjectB/**/*"
---

# ProjectB — C++ Utility Context

## Conventions
- All functions MUST be in namespace `projb` — no global namespace pollution
- Use `ProjBAlloc/ProjBFree` for memory — NEVER use raw new/delete
- Error codes: use `PROJB_OK`, `PROJB_ERR` constants — NEVER use magic numbers

## Known Gotchas
- ProjectB string buffers are fixed at 256 bytes — do NOT increase without approval
- Thread pool is single-threaded by design — do NOT suggest multi-threading
