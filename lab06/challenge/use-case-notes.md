# ITC Club Hub — Use Case Diagram Notes

## 1. Actors

| Actor | Goal |
|---|---|
| Student | Browse events, register, cancel registration and manage reminders. |
| Organiser | Check in students, queue offline check-ins and view live headcount. |
| Club Leader | Register a club, publish events and view masked event rosters. |
| Administrator | Approve or reject clubs and generate monthly attendance reports. |
| Email Service | Support delivery of event reminder emails. |

## 2. Use Cases and User Story Mapping

| Use Case | User Stories |
|---|---|
| Register club | US-01 |
| Approve or reject club | US-02 |
| Publish event | US-03 |
| Browse upcoming events | US-04 |
| Register for event | US-05, US-06, US-07 |
| Cancel registration | US-08, US-09 |
| Manage reminder alerts | US-10, US-11 |
| Send event reminder | US-10 |
| Check in student | US-12 |
| Queue offline check-ins | US-13 |
| View live door headcount | US-14 |
| Generate monthly attendance report | US-15 |
| View masked event roster | US-16 |
| Identify student | US-05 |

## 3. Include Relationship

**Register for event «include» Identify student**

Student identification is required before the system can register a student for an event. Therefore, identifying the student is a required part of registration.

## 4. Extend Relationship

**Queue offline check-ins «extend» Check in student**

Offline check-in is an optional behaviour that happens when the network is unavailable. The system queues check-ins locally and synchronises them when connectivity returns.

## 5. System Boundary

The system boundary is named **ITC CLUBHUB CODE HATER**. It contains all use cases provided by the ITC Club Hub system.
