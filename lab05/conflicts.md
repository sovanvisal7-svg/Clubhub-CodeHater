# Conflicts · ITC Club Hub
Version 0.1 · 2026-12-06 · Team CodeHater

## C1 · Phone number: mandatory or optional
- **Positions:** Organiser: *"Make the phone number mandatory, we must be able to call no-shows."* / Student representative (and Lab-03 data inventory): *"The phone number stays optional; collect only what is needed."*
- **Interests:** Organiser wants a direct, reliable phone contact to reach no-shows on event day; Student representative wants data minimization and personal privacy protection.
- **Options:** (a) Make phone number mandatory for all event registrations (b) Keep phone number strictly optional for all registrations (c) Keep phone number optional by default with an opt-in checkbox
- **Decision:** (a) Make the phone number mandatory during event registration (`UR-11`, `FR-07`), while keeping middle digits masked for regular organisers, omitting phone numbers from CSV exports, and hard-purging them 30 days post-term (`NFR-08`).
- **Rationale:** Ensures organisers can reach no-shows immediately on event day to fill empty seats, while mitigating privacy risks through masking and strict 30-day retention limits (updating the earlier Lab-03 opt-in rule).
- **Requirements created or changed:** UR-11, UR-19, FR-07, FR-12, NFR-08
- **Agreed by:** Ms. Seav Muy (Client), 2026-12-06

## C2 · Event cancellation cutoff time
- **Positions:** Club president: *"Let students cancel until the event starts; flexibility attracts people."* / Organiser: *"Close cancellation 48 hours before; we order food and print badges two days ahead."*
- **Interests:** Club president wants low-commitment sign-ups to maximize student participation; Organiser needs an accurate final headcount before catering and printing deadlines to avoid wasted budget.
- **Options:** (a) Allow student self-cancellation up to the event start time (0 hours before start) (b) Close self-cancellation 48 hours before event start (c) Close self-cancellation 24 hours before event start
- **Decision:** (a) Allow students to self-cancel their event registration at any time up until the scheduled event start time (`UR-05`, `FR-08`, `FR-09`).
- **Rationale:** Maximizes student participation by removing rigid cancellation penalties and allows freed seats to be claimed right up until the event begins.
- **Requirements created or changed:** UR-05, FR-08, FR-09
- **Agreed by:** Ms. Seav Muy (Client), 2026-12-06

## C3 · Event publishing and administrator approval workflow
- **Positions:** Administrator: *"I want to approve every event before it becomes visible."* / Club leaders: *"We must be able to publish on the same day; approval takes a week."*
- **Interests:** Administrator wants institutional oversight to prevent policy violations or unapproved campus events; Club leaders need speed and agility to promote same-day workshops and club meetings.
- **Options:** (a) Require administrator approval before any event becomes visible to students (b) Allow immediate publishing with a 24-hour post-publish administrator review window (c) Require pre-approval only for new clubs
- **Decision:** (a) Require explicit administrator approval before any newly created event becomes visible in the public student event directory (`UR-10`, `FR-13`).
- **Rationale:** Guarantees full institutional oversight and ensures all campus events meet university policy requirements before public promotion.
- **Requirements created or changed:** UR-10, FR-13
- **Agreed by:** Ms. Seav Muy (Client), 2026-12-06
