# Lab-05 · Requirement Engineering
Version 1.1 · 2026-12-13 · Team CodeHater

## Files

| File | Content |
|------|---------|
| Interview-script.md | Script of the 20-minute client interview |
| Interview-note.md | Notes and quotes from the interview (2026-11-27) |
| raw-needs.csv | Raw needs N-01 to N-16 with stakeholder and source question |
| requirements.md | Classified user requirements (UR) and system requirements (FR/NFR), v0.1 |
| conflicts.md | Conflicts C1 to C3 with options, decision and client agreement |
| user-stories.md | 16 user stories with Gherkin scenarios and INVEST check |
| use-case-register.md | Use case UC-02 Register for an Event |
| srs.md | Software Requirements Specification (v1.1, structure of ISO/IEC/IEEE 29148) |
| srs-review.md | Peer review of the SRS (**empty, still to be written**) |
| backlog.csv | All 16 stories with MoSCoW, points, value, sprint, SRS requirement ids and issue number |
| traceability.csv | One row per FR and NFR of srs.md with source, stories, future test name and status |
| create-issues.sh | Creates the labels and one GitHub issue per Must story, then writes the numbers into backlog.csv |
| prototype/index.html | 5-screen clickable HTML prototype of the registration flow |
| prototype-validation.md | Usability test plan, think-aloud notes from 2 external users, and findings table |
| change-requests/CR-001.md | Change request to display cancellation deadline on the event detail screen |
| change-requests/CR-002.md | Change request to indicate waiting list availability in the event list |
| README.md | This file |

## Inputs reused

| Input | File | Version, tag or commit |
|-------|------|------------------------|
| Stakeholders and roles | lab01/stakeholders.md | 939ec95 |
| Quality scenarios QAS-01 to QAS-06 | lab02/quality-scenarios.md | 939ec95 |
| Data inventory (privacy NFRs) | lab03/data-inventory.md | 939ec95 |
| Iteration plan and sprint goals | lab04/interation-plan.md | 939ec95 |
| SRS (requirements to trace) | lab05/srs.md | srs-v1.1 |
| User stories and points | lab05/user-stories.md | srs-v1.1 |
| Needs, conflicts | lab05/raw-needs.csv, lab05/conflicts.md | e04d7f5, 307b12d |

## Backlog
Points come from the estimates already in `user-stories.md` (updated for CR-001 and CR-002).
MoSCoW values and the Sprint column were proposed from the SRS, the interview and the Lab-04 iteration plan; they still have to be confirmed with the client (see Open points).

| MoSCoW | Stories | Points |
|--------|---------|-------:|
| Must | US-03, US-04, US-05, US-06, US-07, US-08, US-12 | 28 |
| Should | US-09, US-13, US-14, US-15, US-16 | 17 |
| Could | US-10, US-11 | 3 |
| Won't (Release 1) | US-01, US-02 | 6 (not counted) |

Must share: 28 SP / 48 SP = 58.3 % (limit 60 %). Check: `awk -F, 'NR>1&&$4!~/^Won/{t+=$5} $4=="Must"{m+=$5} END{printf "%.1f%%\n",100*m/t}' lab05/backlog.csv`

Sprint 1 (goal from Lab 04: browse and register, capacity, no duplicates): US-04, US-07, US-06, US-05 = 15 SP, with events seeded from CSV.
Sprint 2: US-03, US-08, US-12 and US-09 = 15 SP.

### Value vs effort (Must and Should)
```mermaid
quadrantChart
    title Must and Should stories: value vs effort
    x-axis Low effort --> High effort
    y-axis Low value --> High value
    quadrant-1 Plan carefully
    quadrant-2 Do first
    quadrant-3 Fill in later
    quadrant-4 Defer
    US-03 Publish: [1.00, 1.00]
    US-05 Register: [1.00, 1.00]
    US-04 Browse: [0.80, 1.00]
    US-07 Capacity: [0.60, 0.80]
    US-12 Check-in: [1.00, 0.80]
    US-13 Offline: [0.94, 0.80]
    US-06 Duplicate: [0.40, 0.60]
    US-08 Cancel: [0.60, 0.60]
    US-15 Report: [1.00, 0.60]
    US-09 Late cancel: [0.40, 0.40]
    US-14 Headcount: [0.34, 0.40]
    US-16 Roster: [0.60, 0.40]
```
x = points / 5 (largest story), y = value / 5. Stories with identical scores are nudged by 0.06 on x so labels do not overlap. Sprint 1 starts with the top-left stories (US-04, US-07), then US-06 and US-05.

## Traceability gaps
31 of 46 rows are `gap`. Rows are gaps when no story covers them or when no GoogleTest name is possible.
- **FR without a story (12):** FR-01, FR-02, FR-03, FR-04, FR-05, FR-06, FR-07, FR-08, FR-09, FR-12, FR-15, FR-23. The stories cover only the event slice of the SRS; club directory, membership, announcements, event approval, phone validation and membership counts have no story yet.
- **NFR without a story (19):** NFR-01, NFR-02, NFR-03, NFR-04, NFR-05, NFR-06, NFR-08, NFR-09, NFR-10, NFR-11, NFR-12, NFR-13, NFR-14, NFR-16, NFR-17, NFR-18, NFR-19, NFR-20, NFR-21. Cross-cutting NFRs still need either their own stories or acceptance criteria on existing stories.
- **No automated test name (NFR-01, NFR-04, NFR-20, NFR-21):** verified by usability test, availability analysis, change test or browser matrix, not by GoogleTest.
- **Weak coverage, not marked as gap:** FR-19 (US-10 and US-11 cover consent, not the 24 h / 1 h timing) and FR-14 (US-05 uses the student ID only, not name, email and phone).

## Open points for the team and the client
1. **Cancellation rule.** US-08/US-09 and `CancellationPolicy.hpp` use a 24 h cutoff, but conflict C2 (agreed with the client) and FR-17 allow cancelling until the event starts. Fix the stories and the code before Sprint 2.
2. **Phone number.** US-10/US-11 treat the phone as an optional SMS opt-in, but C1, FR-15 and NFR-08 make it mandatory. US-11 (erase the phone on withdrawal) clashes with that rule.
3. **Publishing.** US-03 publishes an event as `Open` after club approval, but FR-11/FR-12 require Pending Approval and administrator approval of each event. US-02 approves clubs, not events.
4. **US-01 and US-02** have no requirement in the SRS, so they are Won't for Release 1. Add a requirement or drop them.
5. **US-13 (offline check-in)** is Should only because Must would reach 67 %. The interview (Q13) and FR-21/FR-22 call it Must, so this is the first item to renegotiate.
6. **US-12** says under 1 s, need N-15 says under 2 s.
7. The "Source FR" column in `user-stories.md` uses the numbering of `requirements.md`; `backlog.csv` uses the SRS numbering.
8. `srs.md` was updated to v1.1; `srs-review.md` is still empty.
9. Planning poker and the MoSCoW session with the client (Ms. Seav Muy) are team activities; the values here are a proposal until confirmed.
10. **Navigation visibility (Finding F3).** Usability testing showed "My Registrations" took 70s to locate; carry over as a UI navigation improvement for Lab-06.

## Change log

| Date | Version | What changed | Who |
|------|---------|--------------|-----|
| 2026-12-13 | 1.0 | Added backlog.csv, traceability.csv, create-issues.sh and this README | Team CodeHater |
| 2026-12-13 | 1.1 | Validated registration prototype (`prototype/index.html`, `prototype-validation.md`); applied approved `CR-001` (FR-14/FR-17, +1 SP on US-05) and `CR-002` (FR-13/FR-16, +1 SP on US-04) to SRS v1.1 (`srs-v1.1`), backlog, and traceability matrix | Team CodeHater |
