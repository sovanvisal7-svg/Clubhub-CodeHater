# Lab-06 · UML models (v1.0, 2026-12-26)

The diagrams are drawn on gicitc.com (version "Lab-06 v1.0" of each);
their files are in [docs/diagrams](../docs/diagrams/README.md).

| Diagram or file | Content | Led by |
| :--- | :--- | :--- |
| Registration life cycle | 4 states, initial/final pseudo-states, events, and 3 guards | Rattanak |
| lab06/state-table.md | State transition matrix matching the diagram cell by cell | Rattanak |
| include/clubhub/registration_rules.hpp | Trigger enum, IllegalTransition, next() declaration | Rattanak |
| src/registration_rules.cpp | State transition switch implementation | Rattanak |
| src/registration.cpp | Enforces 24-hour guard and delegates transitions to next() | Rattanak |
| tests/registration_rules_test.cpp | 8 GTest unit tests (4 legal, 3 illegal, 1 guard) | Rattanak |

## Inputs reused

| Input | Version / commit |
| :--- | :--- |
| lab05/ | `0a749a4` |

## Change log

| Date | Change | Reason |
| :--- | :--- | :--- |
| 2026-12-26 | Added Registration state machine, C++ rules, and GTest suite | Lab-06 |
