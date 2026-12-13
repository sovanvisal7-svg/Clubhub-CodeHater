# ITC Club Hub · Software Requirements Specification

**Structure adapted from ISO/IEC/IEEE 29148:2018**

**Team:** Team CodeHater  
**Project:** ITC Club Hub  
**Status:** Draft for peer review

## Version history

| Version | Date | Author | Change |
|---|---|---|---|
| 0.1 | 2026-12-10 | Team CodeHater | First SRS draft based on project requirements |
| 1.0 | TBD | Product Owner | Baseline after peer review |

# 1 Introduction

## 1.1 Purpose

This Software Requirements Specification (SRS) defines the functional and non-functional requirements of ITC Club Hub.

The document is intended for:

- **Developers:** To understand what the system must do.
- **Testers:** To verify that the requirements are fulfilled.
- **Product Owner:** To manage and approve project requirements.
- **Teaching assistants and reviewers:** To evaluate the system requirements.

## 1.2 Scope

ITC Club Hub is a system designed to help ITC students discover clubs, manage memberships, receive announcements, and participate in club events.

### In scope

The first release shall support:

1. Viewing and searching available clubs.
2. Viewing club profiles.
3. Submitting and managing membership requests.
4. Publishing and viewing club announcements.
5. Creating and managing club events.
6. Registering for and cancelling event participation.
7. Managing event capacity and waiting lists.
8. Recording event attendance.
9. Viewing membership and attendance information.
10. Generating membership and attendance reports.

### Out of scope

The first release shall not include:

- Online payment processing.
- Student academic record management.
- Integration with external university databases.
- A dedicated Android or iOS application.
- Collection of date of birth or profile photographs.
- Online social networking or private messaging.

## 1.3 Product overview

### Users

| User | Description |
|---|---|
| Student | Searches for clubs, joins clubs, views announcements, and registers for events. |
| Club Organiser | Manages club information, membership requests, announcements, and events. |
| Club Leader | Assists with club management and views relevant membership and attendance information. |
| Administrator | Manages system users, permissions, and system-wide information. |

### Main functions

- **Club management:** Search for clubs and view their information.
- **Membership management:** Submit, approve, reject, and manage membership requests.
- **Announcement management:** Publish and view club announcements.
- **Event management:** Create, update, and view events.
- **Event registration:** Register for events, cancel registrations, and manage waiting lists.
- **Attendance management:** Record and view event attendance.
- **Reporting:** Generate membership and attendance reports.

### Limitations

- The system shall be developed using C++20.
- CMake shall be used as the build system.
- CSV files shall be used for persistent data storage.
- The first release shall use a command-line interface (CLI).
- The system depends on users providing valid information.
- Users can access functions only according to their assigned roles.

## 1.4 Definitions

| Term | Definition |
|---|---|
| Club | An organisation or group that students can join. |
| Event | An activity organised by a club. |
| Membership | A student's participation in a club. |
| Registration | A student's request to participate in an event. |
| Check-in | The process of recording a participant's attendance. |
| Waiting list | A list of students waiting for an available event place. |
| Organiser | A person responsible for managing a club or its events. |
| Club Leader | A person who assists with managing club activities. |
| Administrator | A user responsible for system-wide management. |
| Announcement | Information published by a club for its members. |
| Student ID | A unique identifier assigned to an ITC student. |
| CSV | Comma-Separated Values, a file format used to store tabular data. |

# 2 References

1. Lab 01 – Project introduction and initial requirements.
2. Lab 02 – Requirements elicitation and quality attribute scenarios.
3. Lab 03 – Data inventory and privacy requirements.
4. Lab 04 – Process model comparison.
5. ISO/IEC/IEEE 29148:2018 – Systems and software engineering: Life cycle processes – Requirements engineering.

*Note: Replace the reference descriptions with the exact filenames used in your team's repository.*

# 3 Specific requirements

## 3.1 External interfaces

### 3.1.1 User interface

The first release shall provide a command-line interface (CLI).

The CLI shall provide menus and commands for the following user roles:

- Student
- Club Organiser
- Club Leader
- Administrator

The system shall display confirmation and error messages after user actions.

### 3.1.2 Software interface

- The system shall be developed using C++20.
- The project shall use CMake for build configuration.
- The system shall use CSV files for persistent data storage.

### 3.1.3 Data interface

The system shall store and retrieve the following information using CSV files:

- User information.
- Club information.
- Membership records.
- Announcement records.
- Event information.
- Event registration records.
- Attendance records.

The system shall validate data before saving it to persistent storage.

## 3.2 Functions

Each functional requirement has a unique ID, priority, source, and verification method.

### Club management

**FR-01** The system shall allow students to search available clubs by club name.

- Priority: Must
- Source: Lab 02 – Club discovery user need (confirm original UR ID).
- Verification: Test.

**FR-02** The system shall display the name, description, and available information of a selected club.

- Priority: Must
- Source: Lab 02 – Club profile user need (confirm original UR ID).
- Verification: Test.

### Membership management

**FR-03** The system shall allow students to submit a request to join an available club.

- Priority: Must
- Source: Lab 02 – Membership user need (confirm original UR ID).
- Verification: Test.

**FR-04** The system shall allow authorised club organisers to approve or reject membership requests.

- Priority: Must
- Source: Lab 02 – Membership management user need (confirm original UR ID).
- Verification: Test.

**FR-05** The system shall allow students to leave a club they have joined.

- Priority: Should
- Source: Lab 02 – Membership management user need (confirm original UR ID).
- Verification: Test.

### Announcement management

**FR-06** The system shall allow authorised club organisers to create and publish announcements for their clubs.

- Priority: Must
- Source: Lab 02 – Announcement user need (confirm original UR ID).
- Verification: Test.

**FR-07** The system shall allow students to view announcements published by clubs they belong to.

- Priority: Must
- Source: Lab 02 – Announcement user need (confirm original UR ID).
- Verification: Test.

### Event management

**FR-08** The system shall allow authorised club organisers to create and update club events.

- Priority: Must
- Source: Lab 02 – Event management user need (confirm original UR ID).
- Verification: Test.

**FR-09** The system shall allow students to view event details, including the event name, date, location, and registration capacity.

- Priority: Must
- Source: Lab 02 – Event discovery user need (confirm original UR ID).
- Verification: Test.

**FR-10** The system shall allow students to register for an event when registration is open and capacity is available.

- Priority: Must
- Source: Lab 02 – Event registration user need (confirm original UR ID).
- Verification: Test.

**FR-11** The system shall prevent event registrations from exceeding the event's configured maximum capacity.

- Priority: Must
- Source: Lab 02 – Event capacity requirement (confirm original UR ID).
- Verification: Test.

**FR-12** The system shall allow students to cancel their event registrations before the registration deadline.

- Priority: Should
- Source: Lab 02 – Event registration user need (confirm original UR ID).
- Verification: Test.

### Attendance and reporting

**FR-13** The system shall allow authorised organisers to record and view attendance for their club events.

- Priority: Must
- Source: Lab 02 – Attendance user need (confirm original UR ID).
- Verification: Test.

**FR-14** The system shall allow authorised organisers to generate membership and attendance reports for their clubs.

- Priority: Should
- Source: Lab 02 – Reporting user need (confirm original UR ID).
- Verification: Demo.

## 3.3 Usability (interaction capability)

**NFR-01** The system shall display a clear confirmation message after a user successfully completes an important operation, including joining a club, registering for an event, or publishing an announcement.

- Priority: Must
- Source: Lab 02 – Usability scenario (confirm original N ID).
- Verification: Test.

**NFR-02** The system shall display an error message identifying the invalid input when a user submits incomplete or invalid information.

- Priority: Must
- Source: Lab 02 – Usability scenario (confirm original N ID).
- Verification: Test.

**NFR-03** At least 90% of representative test users shall be able to find a specified club using the CLI within one minute during usability testing.

- Priority: Should
- Source: Lab 02 – Usability scenario (confirm original N ID).
- Verification: Test.

## 3.4 Performance

**NFR-04** The system shall display published announcements within 3 seconds for at least 95% of requests under the agreed normal test load.

- Priority: Must
- Source: Lab 02 – QAS-01 / Performance scenario (confirm original N ID).
- Verification: Test.

**NFR-05** The system shall return club search results within 2 seconds for at least 95% of searches under the agreed normal test load.

- Priority: Should
- Source: Lab 02 – Performance scenario (confirm original N ID).
- Verification: Test.

## 3.5 Reliability

**NFR-06** The system shall achieve at least 99.5% availability during the agreed operating period, excluding planned maintenance.

- Priority: Must
- Source: Lab 02 – QAS-01 / Availability scenario (confirm original N ID).
- Verification: Analysis.

**NFR-07** The system shall preserve previously saved records when the application is closed and reopened.

- Priority: Must
- Source: Lab 02 – Reliability scenario (confirm original N ID).
- Verification: Test.

## 3.6 Security and privacy

The system shall handle personal information according to the data inventory and privacy decisions recorded in Lab 03.

**NFR-08** The system shall restrict access to personal information according to the permissions assigned to each user role.

- Priority: Must
- Source: Lab 03 – Data inventory and privacy requirements.
- Verification: Test.

**NFR-09** The system shall require explicit user consent before collecting or storing an optional phone number.

- Priority: Must
- Source: Lab 03 – Data inventory and consent requirements.
- Verification: Test.

**NFR-10** The system shall restrict phone number visibility to authorised organisers and administrators and shall not display the full phone number to unauthorised users.

- Priority: Must
- Source: Lab 03 – Data inventory and access permissions.
- Verification: Test.

**NFR-11** The system shall delete optional phone number records within 30 days after the relevant term ends, where the user has not provided renewed consent.

- Priority: Must
- Source: Lab 03 – Data retention requirements (confirm exact retention rule).
- Verification: Inspection.

**NFR-12** The system shall prevent users from modifying club, membership, event, and attendance records unless their assigned role permits the operation.

- Priority: Must
- Source: Lab 03 – Access control requirements.
- Verification: Test.

### Personal data handling

| Data field | Purpose | Who can access it | Handling |
|---|---|---|---|
| Student ID | Identify students and link records | Authorised users according to their roles | Use only for system-related purposes. |
| Name | Identify users | Authorised users according to their roles | Do not expose to unauthorised users. |
| Email | User communication and identification | Authorised users according to their roles | Protect from unauthorised access. |
| Phone number | Optional contact information | Organisers and administrators, subject to consent | Optional; require consent; apply the agreed retention period. |
| Membership records | Manage club membership | Students and authorised club staff according to their roles | Restrict access by club and role. |
| Registration records | Manage event participation | Students and authorised organisers | Restrict access to relevant event information. |
| Attendance records | Record participation | Authorised organisers and administrators | Use for attendance management and reports. |

**Privacy rules**

1. Phone number collection shall be optional.
2. The system shall obtain consent before storing a phone number.
3. Users shall be able to use the system without providing a phone number.
4. Only authorised organisers and administrators shall be able to access phone numbers.
5. Personal information shall not be included in reports unless required for the report's purpose and permitted by the user's role.
6. Personal information shall be retained and deleted according to the Lab 03 data inventory.

## 3.7 Design constraints

| ID | Constraint |
|---|---|
| DC-01 | The system shall be developed using C++20. |
| DC-02 | The project shall use CMake as its build system. |
| DC-03 | The first release shall use CSV files for persistent data storage. |
| DC-04 | The first release shall provide a command-line interface. |
| DC-05 | The implementation shall follow the team's agreed project schedule and development process. |

# 4 Verification

The following table defines how each requirement will be verified.

| Requirement ID | Verification method | Expected result |
|---|---|---|
| FR-01 | Test | Students can search for clubs by name. |
| FR-02 | Test | The selected club's information is displayed correctly. |
| FR-03 | Test | Students can submit membership requests. |
| FR-04 | Test | Organisers can approve or reject membership requests. |
| FR-05 | Test | Students can leave a club. |
| FR-06 | Test | Organisers can publish club announcements. |
| FR-07 | Test | Students can view announcements from their clubs. |
| FR-08 | Test | Organisers can create and update events. |
| FR-09 | Test | Event details are displayed correctly. |
| FR-10 | Test | Students can register when registration is open and capacity is available. |
| FR-11 | Test | Event capacity is never exceeded. |
| FR-12 | Test | Students can cancel registrations before the deadline. |
| FR-13 | Test | Organisers can record and view event attendance. |
| FR-14 | Demo | Organisers can generate membership and attendance reports. |
| NFR-01 | Test | Successful operations display confirmation messages. |
| NFR-02 | Test | Invalid submissions display clear error messages. |
| NFR-03 | Test | At least 90% of test users find a specified club within one minute. |
| NFR-04 | Test | At least 95% of announcement requests complete within 3 seconds. |
| NFR-05 | Test | At least 95% of club searches complete within 2 seconds. |
| NFR-06 | Analysis | Availability meets the 99.5% target. |
| NFR-07 | Test | Saved records remain available after restarting the application. |
| NFR-08 | Test | Personal information is accessible only to permitted roles. |
| NFR-09 | Test | A phone number cannot be stored without user consent. |
| NFR-10 | Test | Unauthorised users cannot view full phone numbers. |
| NFR-11 | Inspection | Phone number records follow the specified retention and deletion period. |
| NFR-12 | Test | Users cannot perform operations outside their assigned permissions. |
| DC-01 | Inspection | Source code is configured for C++20. |
| DC-02 | Inspection | The project can be configured and built using CMake. |
| DC-03 | Inspection | Persistent data is stored in CSV files. |
| DC-04 | Demo | Users can operate the first release through the CLI. |
| DC-05 | Analysis | The planned implementation fits the agreed project schedule. |

# 5 Appendices

## 5.1 Assumptions and dependencies

### Assumptions

1. Users will provide valid information when using the system.
2. Students will use their assigned student IDs.
3. Each user will have an assigned role and permissions.
4. Club organisers will be responsible for maintaining accurate club and event information.
5. The first release will use CSV files for persistent data storage.
6. The system will operate in an environment capable of running the compiled C++20 application.
7. Users who provide optional phone numbers will give consent before the information is stored.

### Dependencies

1. The project depends on a C++20-compatible compiler.
2. The project depends on CMake for building.
3. The system depends on accessible CSV files for persistent data.
4. The system depends on correct user-role and permission information.
5. The project depends on the requirements and privacy decisions agreed upon in Labs 01–04.

## 5.2 Glossary

| Term | Meaning |
|---|---|
| SRS | Software Requirements Specification |
| FR | Functional Requirement |
| NFR | Non-Functional Requirement |
| CLI | Command-Line Interface |
| CSV | Comma-Separated Values |
| C++20 | The C++ programming language standard used by the project |
| CMake | A tool used to configure and manage the project build process |
| QAS | Quality Attribute Scenario |
| Verification | The process of checking whether a requirement has been fulfilled |
| Baseline | An approved version of a requirements document |
| Priority | The importance assigned to a requirement |
| Source | The original need, requirement, or document from which a requirement was derived |

---

**End of Software Requirements Specification**