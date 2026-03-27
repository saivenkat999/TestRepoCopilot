<!-- shared-standards v2026.1 -->
---
applyTo: "**/*.java"
---
# Copyright Header Standards

## Policy

Every Java source file MUST have a copyright header. This is mandatory and non-negotiable.

**When creating new files:**
- Add the canonical header (see template below)
- Use the current year as the start year

**When modifying existing files:**
- Preserve the original header and year range
- If the current year is missing, append it (e.g., `2019-2025` becomes `2019-2026`)
- Do NOT change authorship information without explicit approval

## Java Header Template

```java
// Copyright: (c) [YEAR] Progress Software Corporation and/or its subsidiaries or affiliates. All Rights Reserved.
```

## Rules

- Do NOT invent or modify the copyright text beyond updating the year range
- Do NOT remove existing headers even if the format differs slightly from the template
- Preserve original year ranges — only append the current year when missing
- If uncertain about changing authorship or years, ask the maintainer before modifying
