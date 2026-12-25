# ITC Club Hub · Software Requirements Specification

**Structure adapted from ISO/IEC/IEEE 29148:2018**

**Team:** Team CodeHater  
**Project:** ITC Club Hub  
**Status:** Revised draft for peer review

## Version history

| Version | Date | Author | Change |
|---|---|---|---|
| 0.1 | 2026-12-13 | Team CodeHater | Initial SRS draft |
| 0.2 | 2026-12-13 | Team CodeHater | Revised using Lab 02, Lab 03, and classified requirements |
| 0.3 | 2026-12-13 | Team CodeHater | Updated web-based interface and mandatory phone number |
| 1.0 | TBD | Team CodeHater | Baseline after peer review |

# 1 Introduction

## 1.1 Purpose

This Software Requirements Specification (SRS) defines the functional and non-functional requirements of ITC Club Hub.

The document is intended for:

- **Developers:** To understand what the system must do.
- **Testers:** To verify that requirements are fulfilled.
- **Product Owner:** To review and approve project requirements.
- **Teaching assistants and reviewers:** To evaluate the system requirements.

## 1.2 Scope

ITC Club Hub is a web-based system designed to help ITC students discover clubs, manage memberships, receive announcements, and participate in club events through a web browser.

### In scope

The first release shall support:

1. Searching and browsing active ITC clubs.
2. Viewing club profiles and information.
3. Submitting membership requests.
4. Managing club memberships.
5. Publishing and viewing club announcements.
6. Creating and approving club events.
7. Registering for and cancelling events.
8. Managing event capacity.
9. Sending event reminders.
10. Recording attendance through QR check-in.
11. Supporting offline check-in and later synchronization.
12. Generating membership and attendance reports.
13. Collecting mandatory student registration information.
14. Protecting student information according to role permissions.

### Out of scope

The first release shall not include:

- Online payment processing.
- University room-booking integration.
- Student academic record management.
- Real-time in-app group chat.
- Collection of student date of birth.
- Collection of student profile photographs.
- Dedicated native Android or iOS applications.

## 1.3 Product overview

### Users

| User | Description |
|---|---|
| Student | Searches for clubs, submits membership requests, views announcements, and registers for events. |
| Club President | Manages club membership and views relevant membership and attendance information. |
| Club Organiser | Creates events, manages announcements, and records event attendance. |
| Administrator | Manages system-wide information, permissions, and event approvals. |

### Main functions

- **Club discovery:** Search and filter active clubs.
- **Club profiles:** View club information, mission, schedules, and leader contacts.
- **Membership management:** Submit and manage membership requests.
- **Announcements:** Display pinned club announcements.
- **Event management:** Create events and submit them for administrator approval.
- **Event registration:** Register for and cancel event participation.
- **Event reminders:** Send reminders before registered events.
- **Attendance:** Check in participants using QR codes, including offline check-in.
- **Reporting:** Generate membership and attendance reports.

### Limitations

- The frontend shall provide a web-based user interface.
- The frontend shall support Progressive Web App (PWA) functionality.
- The backend shall use C++20.
- REST APIs shall connect the frontend and backend.
- CSV files shall be used for persistent data storage.
- CMake shall be used as the build system.
- The C++ HTTP server framework has not yet been selected.
- Browser-side storage shall support offline check-in.
- Users can access functions only according to their assigned roles.

## 1.4 Definitions

| Term | Definition |
|---|---|
| Club | An organisation or group that ITC students can join. |
| Event | An activity organised by a club. |
| Membership | A student's participation in a club. |
| Registration | A student's request to participate in an event. |
| Check-in | The process of recording a participant's attendance. |
| QR Code | A machine-readable code used to identify an event participant. |
| PWA | Progressive Web App, a web application that can provide app-like functionality. |
| REST API | An interface that allows software components to communicate through HTTP. |
| CSV | Comma-Separated Values, a format used to store tabular data. |
| Telegram Handle | An optional identifier used to contact a user through Telegram. |
| Pseudonymisation | Replacing identifying information with another value to reduce direct identification. |
| Offline Sync | Sending locally stored information to the central system after network reconnection. |

# 2 References

1. Lab 01 – Project introduction and initial requirements.
2. Lab 02 – Quality attribute scenarios, QAS-01 to QAS-06.
3. Lab 03 – Data inventory and privacy requirements.
4. Lab 04 – Process model comparison.
5. Lab 05 – Classified requirements, UR-01 to UR-20 and FR-01 to FR-14.
6. ISO/IEC/IEEE 29148:2018 – Systems and software engineering: Life cycle processes – Requirements engineering.

# 3 Specific requirements

## 3.1 External interfaces

### 3.1.1 User interface

The first release shall provide a web-based user interface accessible through supported web browsers.

The frontend shall support Progressive Web App (PWA) functionality.

The interface shall support:

- Student functions.
- Club President functions.
- Club Organiser functions.
- Administrator functions.

The web interface shall support desktop and mobile devices.

The system shall display confirmation and error messages after user actions.

### 3.1.2 Software interface

- The backend shall be developed using C++20.
- The frontend and backend shall communicate through REST APIs.
- The project shall use CMake as its build system.
- CSV files shall be used for persistent data storage.
- Browser-side storage shall support offline check-in functionality.

### 3.1.3 Data interface

The system shall store and retrieve:

- Student information.
- Club information.
- Membership records.
- Announcement records.
- Event information.
- Registration records.
- Attendance records.
- Optional Telegram handles.

The system shall validate data before saving it to persistent storage.

## 3.2 Functional requirements

Each functional requirement has a unique ID, priority, source, and verification method.

### Club management

**FR-01** The system shall display a searchable list of all active ITC clubs.

- Priority: Must
- Source: Lab 05 requirements – FR-01 / UR-01.
- Verification: Test.

**FR-02** The system shall allow students to filter clubs by name, interest category, and meeting day.

- Priority: Must
- Source: Lab 05 requirements – FR-01 / UR-01.
- Verification: Test.

**FR-03** The system shall display club profiles containing the club name, logo, mission, meeting schedule, past event photos, and leader contact details.

- Priority: Must
- Source: Lab 05 requirements – FR-02 / UR-02.
- Verification: Test.

### Membership management

**FR-04** The system shall allow authenticated students to submit membership requests to active clubs.

- Priority: Must
- Source: Lab 05 requirements – FR-03 / UR-03.
- Verification: Test.

**FR-05** The system shall allow authorised club organisers to approve or reject membership requests.

- Priority: Must
- Source: Lab 01 and Lab 05 membership requirements.
- Verification: Test.

**FR-06** The system shall allow club presidents to mark members as active or inactive.

- Priority: Must
- Source: Lab 05 requirements – FR-11 / UR-07.
- Verification: Test.

**FR-07** The system shall allow students to leave a club they have joined.

- Priority: Should
- Source: Initial CodeHater SRS – membership management.
- Verification: Test.

### Announcement management

**FR-08** The system shall display pinned announcements on the relevant club pages.

- Priority: Must
- Source: Lab 05 requirements – FR-04 / UR-04.
- Verification: Test.

**FR-09** The system shall allow authorised club organisers to create and publish announcements for their clubs.

- Priority: Must
- Source: Lab 02 QAS-01 and Lab 05 requirements.
- Verification: Test.

### Event management

**FR-10** The system shall allow authorised club organisers to create events containing a title, date, time, location, and maximum seat capacity.

- Priority: Must
- Source: Lab 05 requirements – FR-05 / UR-06.
- Verification: Test.

**FR-11** The system shall save newly created events in a Pending Approval state.

- Priority: Must
- Source: Lab 05 requirements – FR-13 / UR-10.
- Verification: Test.

**FR-12** The system shall allow administrators to approve or reject events before they become visible to students.

- Priority: Must
- Source: Lab 05 requirements – FR-13 / UR-10.
- Verification: Test.

**FR-13** The system shall allow students to view approved event details, including the event name, date, time, location, and registration capacity.

- Priority: Must
- Source: Lab 05 requirements – UR-05 and UR-06.
- Verification: Test.

### Event registration and reminders

**FR-14** The system shall allow students to register for an open event by providing their student ID, name, email address, and phone number.

- Priority: Must
- Source: Lab 05 requirements – FR-07 / UR-05 / UR-11; Team CodeHater decision.
- Verification: Test.

**FR-15** The system shall reject event registration when the student has not provided a valid phone number.

- Priority: Must
- Source: Team CodeHater phone-number decision.
- Verification: Test.

**FR-16** The system shall prevent confirmed event registrations from exceeding the event's maximum seat capacity.

- Priority: Must
- Source: Lab 05 requirements – FR-06 / UR-06.
- Verification: Test.

**FR-17** The system shall allow registered students
to cancel their event registration at least 24 hours
before the scheduled event start time.

- Priority: Must
- Source: Team CodeHater business rule.
- Verification: Test.

**FR-18** The system shall release one available seat when a valid event cancellation is completed.

- Priority: Must
- Source: Lab 05 requirements – FR-09 / UR-05.
- Verification: Test.

**FR-19** The system shall send event reminders
to registered students 24 hours and 1 hour before
the event starts through the configured
notification channel.

The system shall not send reminders to students
whose registrations have been cancelled.

- Priority: Must
- Verification: Notification test.

### Attendance and reporting

**FR-20** The system shall allow authorised organisers to check in registered students using QR codes.

- Priority: Must
- Source: Lab 05 requirements – UR-08.
- Verification: Test.

**FR-21** The system shall record QR check-in timestamps locally when the device is offline.

- Priority: Must
- Source: Lab 05 requirements – FR-14 / UR-08.
- Verification: Test.

**FR-22** The system shall synchronize locally stored check-in records with the central system after network reconnection.

- Priority: Must
- Source: Lab 05 requirements – FR-14 / UR-08.
- Verification: Test.

**FR-23** The system shall allow authorised club presidents to view membership counts and active or inactive member information.

- Priority: Must
- Source: Lab 05 requirements – FR-11 / UR-07.
- Verification: Test.

**FR-24** The system shall generate post-event attendance reports comparing registered participants with checked-in participants.

- Priority: Must
- Source: Lab 05 requirements – FR-12 / UR-09.
- Verification: Test.

**FR-25** The system shall allow authorised club presidents and administrators to export attendance reports in CSV format.

- Priority: Should
- Source: Lab 05 requirements – FR-12 / UR-09.
- Verification: Inspection.

**FR-26** The system shall prevent duplicate
check-ins and process simultaneous check-in
requests atomically to ensure attendance records
remain accurate.

- Priority: Must
- Source: Team CodeHater business rules.
- Verification: Concurrent check-in test.

## 3.3 Usability

**NFR-01** At least 90% of first-time users shall be able to find a club or an upcoming event within one minute without assistance.

- Priority: Must
- Source: Lab 02 QAS-03.
- Verification: Usability test.

## 3.4 Performance

**NFR-02** The system shall display news and announcements within 3 seconds for at least 95% of requests during normal and peak usage.

- Priority: Must
- Source: Lab 02 QAS-01.
- Verification: Performance test.

**NFR-03** The system shall return club search results within 2 seconds for at least 95% of requests while multiple students are browsing simultaneously.

- Priority: Must
- Source: Lab 02 QAS-02.
- Verification: Performance test.

## 3.5 Reliability

**NFR-04** The system shall maintain at least 99.5% uptime during its agreed operating period.

- Priority: Must
- Source: Lab 02 QAS-01.
- Verification: Availability analysis.

**NFR-05** The system shall preserve previously saved records when the application is closed and reopened.

- Priority: Must
- Source: Initial CodeHater SRS – persistent data requirement.
- Verification: Test.

## 3.6 Security and privacy

**NFR-06** The system shall deny and log 100% of unauthorized attempts to access protected student information.

- Priority: Must
- Source: Lab 02 QAS-04.
- Verification: Security test.

**NFR-07** The system shall enforce role-based
access control for student information.

Administrators may access student ID, full name,
email address, account status, club memberships,
and violation count.

Phone numbers shall not be accessible by default
and shall only be available to specifically
authorised roles for approved purposes.

- Priority: Must
- Verification: Access-control test.

**NFR-08** The system shall require students to provide a phone number during registration.

- Priority: Must
- Source: Team CodeHater decision and Lab 05 requirements – UR-11.
- Verification: Test.

**NFR-09** The system shall mask the middle digits of phone numbers displayed to organisers.

- Priority: Must
- Source: Lab 03 – Phone field and privacy lifecycle.
- Verification: Test.

**NFR-10** The system shall restrict full phone-number access to authorised emergency-response or administrative use.

- Priority: Must
- Source: Lab 03 – Phone lifecycle.
- Verification: Access-control test.

**NFR-11** The system shall delete phone-number records from active storage and backups within 30 days after the relevant term ends.

- Priority: Must
- Source: Lab 03 – Phone retention and deletion lifecycle.
- Verification: Inspection.

**NFR-12** The system shall restrict optional Telegram handles to authorised students, organisers, and leaders according to their assigned permissions.

- Priority: Should
- Source: Lab 03 – Telegram handle.
- Verification: Access-control test.

**NFR-13** The system shall retain raw attendance records for one year and aggregate them after the retention period.

- Priority: Must
- Source: Lab 03 – Attendance.
- Verification: Inspection.

**NFR-14** The system shall retain student IDs until graduation, names and emails until account deletion, and club membership records during active enrollment.

- Priority: Must
- Source: Lab 03 – Student ID, name, email, and club memberships.
- Verification: Inspection.

**NFR-15** The system shall exclude phone numbers and pseudonymise student IDs in exported attendance reports.

- Priority: Must
- Source: Lab 03 – CSV export rules.
- Verification: Export inspection.

**NFR-16** The system shall prevent application logs from storing student names, email addresses, or phone numbers.

- Priority: Must
- Source: Lab 03 – Log-file rules.
- Verification: Log inspection.

**NFR-17** The system shall encrypt backups using AES-256 and automatically purge backups older than 30 days.

- Priority: Must
- Source: Lab 03 – Backup rules.
- Verification: Backup inspection.

**NFR-18** The system shall use mock data for testing and shall not import production student database snapshots into test fixtures.

- Priority: Must
- Source: Lab 03 – Test fixture rules.
- Verification: Inspection.

**NFR-19** The system shall not collect or store student date of birth or profile photographs.

- Priority: Must
- Source: Lab 03 – Dropped data fields.
- Verification: Data inspection.

## 3.7 Modifiability

**NFR-20** Developers shall be able to complete and test a minor feature update within four hours without causing errors in existing functions.

- Priority: Should
- Source: Lab 02 QAS-05.
- Verification: Change and regression test.

## 3.8 Portability

**NFR-21** All core functions shall work on the latest two major versions of Chrome, Firefox, Safari, and Edge across supported desktop and mobile devices.

- Priority: Must
- Source: Lab 02 QAS-06.
- Verification: Cross-browser and device testing.

## 3.9 Design constraints

| ID | Constraint |
|---|---|
| DC-01 | The frontend shall be a web-based application with PWA functionality. |
| DC-02 | The backend shall use C++20. |
| DC-03 | CMake shall be used as the build system. |
| DC-04 | Frontend and backend communication shall use REST APIs. |
| DC-05 | CSV files shall be used for persistent application data. |
| DC-06 | Browser-side storage shall support offline check-in functionality. |
| DC-07 | The system shall use role-based access control. |
| DC-08 | The C++ HTTP server framework shall be selected during development. |

# 4 Verification

Each requirement shall be checked using its listed verification method.

| Requirement ID | Verification method | Expected result |
|---|---|---|
| FR-01–FR-02 | Test | Students can search and filter active clubs. |
| FR-03 | Test | Club profile information is displayed correctly. |
| FR-04 | Test | Students can submit membership requests. |
| FR-05 | Test | Organisers can approve or reject requests. |
| FR-06 | Test | Club presidents can change member status. |
| FR-07 | Test | Students can leave clubs. |
| FR-08–FR-09 | Test | Announcements can be published and displayed. |
| FR-10 | Test | Organisers can create events with required information. |
| FR-11–FR-12 | Test | Events remain hidden until administrator approval. |
| FR-13 | Test | Students can view approved event details. |
| FR-14–FR-15 | Test | Registration requires a valid phone number and other required student information. |
| FR-16 | Test | Confirmed registrations do not exceed event capacity. |
| FR-17–FR-18 | Test | Valid cancellations release an event seat. |
| FR-19 | Test | Reminders are sent at the specified times. |
| FR-20 | Test | Organisers can check in registered students using QR codes. |
| FR-21–FR-22 | Test | Offline check-ins are saved and synchronized after reconnection. |
| FR-23 | Test | Club presidents can view permitted membership information. |
| FR-24–FR-25 | Test | Reports are generated and exported correctly. |
| NFR-01 | Usability test | At least 90% of first-time users find a club or event within one minute. |
| NFR-02 | Performance test | 95% of announcement requests complete within 3 seconds. |
| NFR-03 | Performance test | 95% of club searches complete within 2 seconds. |
| NFR-04 | Availability analysis | Uptime reaches at least 99.5%. |
| NFR-05 | Test | Saved records remain available after restarting. |
| NFR-06–NFR-07 | Security test | Unauthorized access is denied and role permissions are enforced. |
| NFR-08 | Test | Registration cannot be completed without a phone number. |
| NFR-09–NFR-10 | Access-control test | Phone numbers are masked and full access is restricted. |
| NFR-11 | Inspection | Phone records follow the specified deletion period. |
| NFR-12 | Access-control test | Telegram handles are accessible only to permitted roles. |
| NFR-13–NFR-14 | Inspection | Attendance and student information follow their retention periods. |
| NFR-15 | Export inspection | Phone numbers are omitted and student IDs are pseudonymised. |
| NFR-16 | Log inspection | Logs contain no prohibited personal identifiers. |
| NFR-17 | Backup inspection | Backups are encrypted and purged after 30 days. |
| NFR-18–NFR-19 | Inspection | Test data and dropped personal fields follow Lab 03 rules. |
| NFR-20 | Change and regression test | A minor update is completed and tested within four hours without regression errors. |
| NFR-21 | Compatibility test | Core functions work on all specified browser versions and device types. |
| DC-01–DC-08 | Inspection and demonstration | The implementation follows the selected architecture and design constraints. |

# 5 Appendices

## 5.1 Assumptions and dependencies

### Assumptions

1. Students have valid ITC accounts.
2. Administrators are responsible for approving newly created events.
3. Club presidents and organisers have assigned permissions.
4. Users may deny browser notification permissions.
5. Internet access is required for normal online operations.
6. Offline check-in records shall synchronize when the device reconnects.
7. Students must provide a valid phone number during registration.
8. Telegram handles are optional and require user consent.

### Dependencies

1. The project depends on a C++20-compatible compiler.
2. The project depends on CMake for building.
3. The system depends on accessible CSV files for persistent data.
4. The system depends on correct user-role and permission information.
5. The system depends on supported browsers and device storage for offline check-in.
6. The C++ HTTP server framework must be selected during development.
7. The project depends on the requirements and privacy decisions agreed upon in Labs 01–04.

### Decisions requiring confirmation

| Item | Current position | Action required |
|---|---|---|
| Phone number | Mandatory for student registration | Update Lab 03's optional opt-in wording and confirm the approved collection basis. |
| Full phone access | Emergency or authorised administrative use | Confirm exactly which role can perform emergency lookup. |
| Web server framework | Undecided | Select a C++ HTTP server framework during development. |
| Attendance and membership permissions | Role-based | Confirm detailed field-level access rules. |

## 5.2 Glossary

| Term | Meaning |
|---|---|
| SRS | Software Requirements Specification |
| FR | Functional Requirement |
| NFR | Non-Functional Requirement |
| PWA | Progressive Web App |
| REST API | Representational State Transfer Application Programming Interface |
| CSV | Comma-Separated Values |
| C++20 | The C++ programming language standard used by the project |
| CMake | A tool used to configure and manage the project build process |
| QAS | Quality Attribute Scenario |
| Verification | Checking whether a requirement has been fulfilled |
| Baseline | An approved version of a requirements document |
| Priority | The importance assigned to a requirement |
| Source | The original need or document from which a requirement was derived |

---

**End of Software Requirements Specification**