# Requirements (classified) · ITC Club Hub
Version 0.1 · 2026-12-06 · Team CodeHater

## User requirements

| UR | Statement | Needs | Type |
|----|-----------|-------|------|
| UR-01 | A student can browse and search a directory of all active ITC clubs by name, category, or meeting day. | N-01, N-10 | F |
| UR-02 | A student can view a club's profile page with its mission, logo, meeting schedule, past photos, and leader contacts. | N-08 | F |
| UR-03 | A student can submit a request to join a club online. | N-02 | F |
| UR-04 | A student can view pinned club announcements and receive automated reminders before registered events start. | N-04, N-09 | F |
| UR-05 | A student can register for an event and cancel their registration at any time up until the event starts. | N-06, C2 | F |
| UR-06 | An organiser can create and publish an event with a maximum seat capacity and close registration automatically when full. | N-06 | F |
| UR-07 | A club president or organiser can view the registered participant list and track active versus inactive members. | N-03, N-07 | F |
| UR-08 | An organiser can check in students at the entrance using QR codes on standard smartphones, even when offline. | N-14, N-15, N-16 | NF |
| UR-09 | A club president or admin can view post-event attendance reports and export semester summaries. | N-11, N-12 | F |
| UR-10 | An administrator must review and approve every newly created event before it becomes visible to students. | N-05, C3 | F |
| UR-11 | Registration collects mandatory studentId, name, email, and phone number, while keeping telegramHandle optional and excluding dateOfBirth and photo. | N-13, C1, Lab-03 | F |
| UR-12 | The news and announcements module remains available and loads quickly even during peak student traffic. | N-04, Lab-02 QAS-01 | NF |
| UR-13 | Club search results return quickly when students browse or filter clubs. | N-10, Lab-02 QAS-02 | NF |
| UR-14 | First-time students can easily find clubs, upcoming events, and announcements without confusion. | N-01, Lab-02 QAS-03 | NF |
| UR-15 | Unauthorized users are blocked from accessing students' private registration and personal data. | N-07, N-13, Lab-02 QAS-04 | NF |
| UR-16 | Developers can update club features and business rules quickly without breaking existing functionality. | Lab-02 QAS-05 | NF |
| UR-17 | Core features work consistently across major desktop and mobile browsers. | N-14, Lab-02 QAS-06 | NF |
| UR-18 | Core student profile fields (studentId, name, email, clubMemberships) are protected by role access and retention limits. | Lab-03 studentId, Lab-03 name, Lab-03 email, Lab-03 clubMemberships | NF |
| UR-19 | Mandatory phone numbers, optional telegramHandle fields, and attendance records enforce masking, consent, and strict retention/export limits. | Lab-03 phone, Lab-03 telegramHandle, Lab-03 attendance | NF |
| UR-20 | Dropped personal data fields (dateOfBirth, photo) are never collected or stored, and all data copies/backups are redacted and encrypted. | Lab-03 dateOfBirth, Lab-03 photo | NF |

## System requirements

| Id | Requirement | Refines | Category |
|----|-------------|---------|----------|
| FR-01 | The system shall display a searchable and filterable list of all active ITC clubs by name, interest category, and meeting day. | UR-01 | - |
| FR-02 | The system shall render a club profile page displaying club name, logo, mission, meeting schedule, past event photos, and leader contact details. | UR-02 | - |
| FR-03 | The system shall allow authenticated students to submit a membership join request to any active club. | UR-03 | - |
| FR-04 | The system shall display pinned announcements on each club page and send automated event reminders 24 hours and 1 hour prior to start time. | UR-04 | - |
| FR-05 | The system shall allow club organisers to create events specifying title, date, time, location, and a hard maximum seat capacity. | UR-06 | - |
| FR-06 | The system shall enforce the event seat capacity as a hard limit and block new registrations once confirmed registrations equal capacity. | UR-06 | - |
| FR-07 | The system shall allow a student to register for an open event using mandatory `studentId`, `name`, `email`, and `phone` fields, with an optional opt-in `telegramHandle` field. | UR-05, UR-11 | - |
| FR-08 | The system shall allow a registered student to submit a registration cancellation at any time prior to the scheduled event start time, and reject cancellations after the event has started. | UR-05 | - |
| FR-09 | On a valid cancellation before event start, the system shall set the registration status to Cancelled and immediately release one available seat. | UR-05 | - |
| FR-10 | The system shall restrict access to the registered participant list exclusively to the club president and assigned event organisers of that club. | UR-07 | - |
| FR-11 | The system shall allow club presidents to mark members as active or inactive and view semester membership counts. | UR-07 | - |
| FR-12 | The system shall generate post-event attendance reports comparing registered count versus checked-in count and export CSVs with `phone` omitted and `studentId` pseudonymized. | UR-09 | - |
| FR-13 | The system shall save newly created events in a hidden "Pending Approval" state and make them visible to students only after an administrator explicitly approves them. | UR-10 | - |
| FR-14 | The system shall record local QR check-in timestamps when offline and synchronize them to the central database upon network reconnection. | UR-08 | - |
| NFR-01 | The system shall maintain 99.5% uptime and display news and announcements within 3 seconds for 95% of requests during normal and peak usage. *(Traces: Lab-02 QAS-01)* | UR-12 | Reliability |
| NFR-02 | Club search results shall appear within 2 seconds for 95% of requests while multiple students browse simultaneously. *(Traces: Lab-02 QAS-02)* | UR-13 | Performance efficiency |
| NFR-03 | At least 90% of first-time users shall be able to find a club or upcoming event within 1 minute without assistance. *(Traces: Lab-02 QAS-03)* | UR-14 | Interaction capability |
| NFR-04 | 100% of unauthorized access attempts to protected student information shall be denied and logged by the authentication module. *(Traces: Lab-02 QAS-04)* | UR-15 | Security |
| NFR-05 | A minor feature update or rule adjustment shall be completed and tested within 4 hours without causing errors in existing functions. *(Traces: Lab-02 QAS-05)* | UR-16 | Maintainability |
| NFR-06 | All core functions shall work correctly on the latest two major versions of Chrome, Firefox, Safari, and Edge across supported desktop and mobile devices. *(Traces: Lab-02 QAS-06)* | UR-17 | Compatibility |
| NFR-07 | The system shall store `studentId` (retained until graduation), `name` and `email` (retained until account deletion), and `clubMemberships` (retained during active enrollment) in `data/students.csv` and `data/memberships.csv`, visible only to authenticated roles. *(Traces: Lab-03 studentId, name, email, clubMemberships)* | UR-18 | Security |
| NFR-08 | The system shall mask the middle digits of mandatory `phone` numbers for organisers (restricting full access to emergency/admin use) and hard-purge `phone` records from active storage and backups within 30 days post-term. *(Traces: Lab-03 phone, C1)* | UR-19 | Security |
| NFR-09 | The system shall restrict `telegramHandle` (optional opt-in in `data/socials.csv`, retained until user deletion) to students, organisers, and leaders, and retain raw `attendance` records (`data/registrations.csv`, visible to organiser, leader, admin) for 1 year before aggregating. *(Traces: Lab-03 telegramHandle, attendance)* | UR-19 | Security |
| NFR-10 | The system shall reject collection or storage of dropped fields (`dateOfBirth` and `photo`), redact all personal identifiers from application logs, and encrypt backups with AES-256 on a 30-day rolling purge. *(Traces: Lab-03 dateOfBirth, photo, copies)* | UR-20 | Security |

## Rejected or deferred needs

| Need | Reason |
|------|--------|
| Room booking approval workflow (part of N-05) | Out of scope for Release 1; university facility scheduling is handled externally by Student Affairs. |
| Event ticket payments / fee collection | Out of scope for Release 1; all Release 1 club events are free for ITC students. |
| In-app real-time group chat | Out of scope for Release 1; clubs continue using Telegram/Messenger for casual chat while Hub handles official announcements. |
| Age-limit verification (`dateOfBirth`) & user profile avatars (`photo`) | Dropped per Lab-03 data minimization inventory approved by the client. |


The system shall omit phone numbers and pseudonymise student IDs in exported attendance reports.

| Priority | Source | Verification |
|---|---|---|
| High | Lab-03 | Export inspection |

NFR-12

The system shall encrypt backups using AES-256 and automatically purge backups older than 30 days.

| Priority | Source | Verification |
|---|---|---|
| High | Lab-03 | Backup inspection |

### Modifiability Requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-13 | Developers shall be able to complete and test a minor feature update within four hours without introducing errors. | Medium | QAS-05 | Change and regression test |

### Portability Requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-14 | All core functions shall work on the latest two major versions of Chrome, Firefox, Safari, and Edge on supported desktop and mobile devices. | Medium | QAS-06 | Cross-browser test |

### Design Constraints

| ID | Constraint |
|---|---|
| DC-01 | The frontend shall be a Progressive Web App (PWA). |
| DC-02 | The backend shall use C++20. |
| DC-03 | CMake shall be used as the build system. |
| DC-04 | Frontend and backend communication shall use REST APIs. |
| DC-05 | CSV files shall be used for persistent application data. |
| DC-06 | Browser-side storage shall support required offline check-in functionality. |
| DC-07 | The system shall use role-based access control. |
| DC-08 | The C++ HTTP server framework remains undecided and shall be selected during development. |

## Requirements Verification

Each requirement shall be checked using its listed verification method in Section 3.

The main verification activities are:

- **Functional testing:** Check that each feature works as specified.
- **Performance testing:** Measure response times and availability.
- **Security testing:** Check authentication, permissions, and unauthorised access.
- **Privacy inspection:** Check data collection, retention, masking, and exports.
- **Usability testing:** Ask first-time users to complete common tasks.
- **Compatibility testing:** Test supported browsers and devices.
- **Offline testing:** Check QR check-in and synchronization after reconnection.

A requirement is accepted when its verification test passes its stated criteria.

## Assumptions and Glossary

### Assumptions

- Students have valid ITC accounts.
- Administrators are responsible for event approval.
- Club presidents and organisers have assigned permissions.
- Users may deny browser notification permissions.
- Internet access is needed for normal online operations.
- Offline check-in records must synchronize when the device reconnects.

### Data Protection Rules

- Phone numbers are optional and require consent.
- Telegram handles are optional.
- Date of birth and student profile photos are not collected in Release 1.
- Logs must not contain names, emails, or phone numbers.
- Backups must be encrypted and automatically purged after 30 days.
- Test data must use mock information rather than production student records.
- Screenshots in documentation must hide real personal information.

### Glossary

| Term | Meaning |
|---|---|
| Pending Approval | Event waiting for administrator approval |
| Active Member | Student currently recognised as a club member |
| Check-in | Recording a participant's attendance |
| Pseudonymisation | Replacing an identifying value with another value |
| Offline Sync | Sending locally stored records after reconnection |
| Verification | Checking whether a requirement is satisfied |

---

**End of Document**

