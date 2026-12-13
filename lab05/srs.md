# ITC Club Hub · Software Requirements Specification

**Team:** Team CodeHater  
**Lab:** Lab 05 – Task 4  
**Version:** 0.1 – Draft  
**Date:** 13 December 2026  
**Status:** Draft for peer review

## Version history

| Version | Date | Author | Change |
|---|---|---|---|
| 0.1 | 13 December 2026 | Team CodeHater | Initial SRS draft |
| 1.0 | TBD | Product Owner | Baseline after peer review |

---

# 1. Introduction

## 1.1 Purpose

This Software Requirements Specification (SRS) describes the functional and non-functional requirements of ITC Club Hub.

It is intended for:
- The development team implementing the system.
- The Product Owner managing requirements.
- Testers verifying the system.
- Teaching assistants and reviewers evaluating the project.

## 1.2 Scope

ITC Club Hub is a system designed to help ITC students discover clubs, manage memberships, receive announcements, and participate in club events.

The system will support:
- Searching and viewing clubs.
- Joining and leaving clubs.
- Viewing announcements and reminders.
- Creating and managing events.
- Registering for and cancelling event participation.
- Managing event capacity and waiting lists.
- Recording attendance.
- Generating membership and attendance reports.

### Out of scope

The first release will not include:
- Online payment processing.
- Student academic record management.
- Collection of date of birth or profile photographs.
- Direct integration with external university databases.
- A mobile application.
- A web-based interface unless separately approved.

## 1.3 Product overview

### User classes

| User | Description |
|---|---|
| Student | Searches clubs, joins clubs, views announcements, and registers for events. |
| Club Organiser | Manages club information, announcements, events, and registrations. |
| Club Leader | Helps manage club activities and view attendance information. |
| Administrator | Manages users, access permissions, and system-wide information. |

### Main functions

1. Club discovery and profile viewing.
2. Membership registration and management.
3. Announcements and reminders.
4. Event creation and management.
5. Event registration and cancellation.
6. Attendance recording.
7. Membership and attendance reporting.
8. User access control.

### Limitations

- The system will be developed using C++20.
- CMake will be used for building the project.
- CSV files will be used for data storage.
- The first release will use a command-line interface.
- The system depends on users providing valid information.

## 1.4 Definitions

| Term | Definition |
|---|---|
| Club | An organisation or group that students can join. |
| Event | An activity organised by a club. |
| Registration | A student's request to participate in an event. |
| Check-in | The process of recording a participant's attendance. |
| Waiting list | A list of students waiting for an available event place. |
| Organiser | A person responsible for managing a club or event. |
| Administrator | A user with system-wide management permissions. |
| Student ID | A unique identifier assigned to an ITC student. |
| Announcement | Information published by a club for its members. |
| Membership | A student's relationship with a club. |

---

# 2. References

1. Lab 02 – Requirements Engineering and Quality Attribute Scenarios.
2. Lab 03 – Data Inventory and Privacy Requirements.
3. Lab 04 – Process Model Comparison.
4. ISO/IEC/IEEE 29148:2018 – Requirements Engineering.
5. ITC Club Hub project requirements and team decisions.

---

# 3. Specific requirements

## 3.1 External interfaces

### 3.1.1 User interface

The first release shall provide a command-line interface (CLI).

The interface shall provide menus and messages for students, club organisers, club leaders, and administrators according to their permissions.

### 3.1.2 Software interfaces

- The system shall be developed using C++20.
- CMake shall be used to configure and build the project.
- CSV files shall be used for persistent data storage.

### 3.1.3 Data interfaces

The system shall store and retrieve club, membership, event, registration, and attendance records using CSV files.

---

## 3.2 Functional requirements

Each requirement has a unique ID, priority, source, and verification method.

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| FR-01 | The system shall allow students to view and search available clubs. | High | Lab 02 | Test |
| FR-02 | The system shall display each club's profile, including its name, description, and relevant information. | High | Lab 02 | Test |
| FR-03 | The system shall allow students to submit requests to join available clubs. | High | Lab 02 | Test |
| FR-04 | The system shall allow authorised club organisers to approve or reject membership requests. | High | Lab 02 | Test |
| FR-05 | The system shall allow authorised club organisers to publish announcements for their club members. | High | Lab 02 | Test |
| FR-06 | The system shall allow students to view announcements and reminders from clubs they belong to. | Medium | Lab 02 | Demo |
| FR-07 | The system shall allow authorised organisers to create and update club events. | High | Lab 02 | Test |
| FR-08 | The system shall allow students to view available events and their registration status. | High | Lab 02 | Test |
| FR-09 | The system shall enforce the maximum participant capacity specified for each event. | High | Lab 02 | Test |
| FR-10 | The system shall allow students to register for available events. | High | Lab 02 | Test |
| FR-11 | The system shall allow students to cancel their event registrations according to the event's registration rules. | Medium | Lab 02 | Test |
| FR-12 | The system shall allow authorised users to view membership counts and membership information according to their permissions. | Medium | Lab 02 | Test |
| FR-13 | The system shall allow authorised organisers to generate and export attendance and membership reports. | Medium | Lab 02 | Demo |
| FR-14 | The system shall support QR-based attendance recording and synchronisation of attendance records collected offline. | Medium | Lab 02 | Test |

---

## 3.3 Usability requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-04 | The system shall allow at least 90% of representative test users to find a specified club or event within one minute during usability testing. | High | Lab 02 – Usability scenario | Test |

## 3.4 Performance requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-02 | The system shall display published announcements within 3 seconds for at least 95% of requests under the agreed normal test load. | High | Lab 02 – Performance scenario | Test |
| NFR-03 | The system shall return club search results within 2 seconds for at least 95% of searches under the agreed normal test load. | High | Lab 02 – Performance scenario | Test |

## 3.5 Reliability requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-01 | The system shall maintain at least 99.5% availability during the agreed operating period, excluding planned maintenance. | High | Lab 02 – Availability scenario | Analysis |
| NFR-06 | The system shall make approved club and event information updates available to users within 4 hours of approval. | Medium | Lab 02 | Test |

## 3.6 Security and privacy requirements

| ID | Requirement | Priority | Source | Verification |
|---|---|---|---|---|
| NFR-05 | The system shall deny unauthorised access to restricted functions and record 100% of detected unauthorised access attempts in the system log. | High | Lab 02 – Security scenario | Test |
| NFR-08 | The system shall restrict access to personal information according to the visibility permissions defined in the Lab 03 data inventory. | High | Lab 03 – Data inventory | Inspection |
| NFR-09 | The system shall apply the retention and deletion periods defined in the Lab 03 data inventory to personal information. | High | Lab 03 – Data inventory | Inspection |
| NFR-10 | The system shall protect personal information in exported reports, system logs, and backups according to the privacy rules defined in Lab 03. | High | Lab 03 – Data inventory | Inspection |

### 3.6.1 Personal data handling

| Data field | Who can access it | Retention and handling |
|---|---|---|
| Student ID | All authorised user roles | Retained until the student's graduation. |
| Name | All authorised user roles | Retained until account deletion. |
| Email | All authorised user roles | Retained until account deletion. |
| Phone number | Organisers and administrators only, with user consent | Optional, masked, and retained until 30 days after the term ends. |
| Membership information | Authorised users according to their roles | Retained while the membership is active. |
| Attendance records | Organisers, club leaders, and administrators | Raw records retained for one year, then aggregated. |
| Telegram information | Used only with user consent | Retained until account deletion. |
| Date of birth | Not collected | Excluded from the system. |
| Profile photograph | Not collected | Excluded from the system. |

### 3.6.2 Additional privacy rules

1. The system shall make phone number collection optional and require user consent before storing it.
2. The system shall mask phone numbers when displaying them to authorised organisers and administrators.
3. The system shall exclude phone numbers from exported reports.
4. The system shall pseudonymise student identifiers in exported attendance reports where individual identification is unnecessary.
5. The system shall redact personal information from system logs.
6. The system shall protect backups using AES-256 encryption.
7. The system shall delete expired backups according to a rolling 30-day backup retention period.

## 3.7 Design constraints

| ID | Constraint |
|---|---|
| DC-01 | The system shall be developed using C++20. |
| DC-02 | The project shall use CMake as its build system. |
| DC-03 | The first release shall use CSV files for persistent data storage. |
| DC-04 | The first release shall provide a command-line interface. |
| DC-05 | The implementation shall be feasible within the team's agreed development schedule. |

---

# 4. Verification

Every requirement shall be verified using the method listed below.

| Requirement ID | Verification method | Expected result |
|---|---|---|
| FR-01 | Test | Students can search and view available clubs. |
| FR-02 | Test | The correct club profile information is displayed. |
| FR-03 | Test | Students can submit membership requests. |
| FR-04 | Test | Organisers can approve or reject requests. |
| FR-05 | Test | Organisers can publish announcements. |
| FR-06 | Demo | Students can view relevant announcements and reminders. |
| FR-07 | Test | Organisers can create and update events. |
| FR-08 | Test | Students can view event information and registration status. |
| FR-09 | Test | Event capacity is not exceeded. |
| FR-10 | Test | Students can register when places are available. |
| FR-11 | Test | Students can cancel registrations according to the rules. |
| FR-12 | Test | Users can view membership information permitted by their roles. |
| FR-13 | Demo | Organisers can generate and export reports. |
| FR-14 | Test | QR attendance records can be collected and synchronised. |
| NFR-01 | Analysis | Availability meets the 99.5% target. |
| NFR-02 | Test | At least 95% of announcement requests complete within 3 seconds. |
| NFR-03 | Test | At least 95% of searches complete within 2 seconds. |
| NFR-04 | Test | At least 90% of test users find a club or event within one minute. |
| NFR-05 | Test | Unauthorised access is denied and attempts are logged. |
| NFR-06 | Test | Approved updates are available within 4 hours. |
| NFR-08 | Inspection | Personal information access follows the privacy rules. |
| NFR-09 | Inspection | Data retention and deletion follow the defined periods. |
| NFR-10 | Inspection | Reports, logs, and backups follow the privacy rules. |
| DC-01 | Inspection | The source code uses C++20. |
| DC-02 | Inspection | The project builds using CMake. |
| DC-03 | Inspection | Persistent records are stored using CSV files. |
| DC-04 | Demo | The first release operates through a CLI. |
| DC-05 | Analysis | The planned implementation fits the team's schedule. |

---

# 5. Appendices

## 5.1 Assumptions and dependencies

1. Users will provide valid information when creating or updating their accounts.
2. Students will use their assigned student IDs.
3. Club organisers and administrators will have the correct permissions.
4. The system will use CSV files for the first release.
5. The system's availability depends on the environment in which it is deployed.
6. QR attendance synchronisation depends on the availability of the collected offline records.
7. The system will follow the privacy decisions recorded in Lab 03.

## 5.2 Glossary

| Term | Meaning |
|---|---|
| SRS | Software Requirements Specification |
| FR | Functional Requirement |
| NFR | Non-Functional Requirement |
| CLI | Command-Line Interface |
| CSV | Comma-Separated Values |
| C++20 | The C++ programming language standard used for development |
| CMake | A build-system configuration tool |
| QR Code | A two-dimensional code that can be scanned to identify attendance records |
| AES-256 | An encryption standard using a 256-bit key |
| Verification | The process of checking whether a requirement has been fulfilled |
| Baseline | An approved version of the requirements document |

---

**End of Document**