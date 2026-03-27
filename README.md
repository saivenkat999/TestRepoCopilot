# TestRepoCopilot

Test repository for validating GitHub Copilot instruction files work correctly in:
- VS Code Copilot Chat
- GitHub Code Review Agent
- Path-scoped `.instructions.md` with `applyTo` patterns

## Structure

- `.github/copilot-instructions.md` — Always-loaded repo-level instructions
- `.github/instructions/codebase-context.instructions.md` — Codebase context (applyTo: all files)
- `src/` — Sample source files for testing
