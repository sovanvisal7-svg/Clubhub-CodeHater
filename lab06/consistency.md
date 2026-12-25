# Lab06 Task 3 – UML and C++ Consistency

## 1. Classes

| UML Class | C++ Class | Header | Status |
|---|---|---|---|
| Event | Event | event.hpp | Code confirmed |
| Club | Club | club.hpp | Code confirmed |
| Student | Student | Student.hpp | Code confirmed |
| Registration | Registration | registration.hpp | Code confirmed |

## 2. Attributes

### Event
| Attribute | C++ Type | Access |
|---|---|---|
| id_ | std::string | private |
| title_ | std::string | private |
| start_ | TimePoint | private |
| location_ | std::string | private |
| capacity_ | int | private |

### Club
| Attribute | C++ Type | Access |
|---|---|---|
| id_ | int | private |
| name_ | std::string | private |
| status_ | ClubStatus | private |
| events_ | std::vector<Event> | private |

### Student
| Attribute | C++ Type | Access |
|---|---|---|
| id_ | std::string | private |
| name_ | std::string | private |
| email_ | std::string | private |
| phone_ | std::optional<std::string> | private |
| remindByEmail_ | bool | private |

### Registration
| Attribute | C++ Type | Access |
|---|---|---|
| id_ | int | private |
| eventId_ | int | private |
| studentId_ | std::string | private |
| status_ | RegistrationStatus | private |
| registeredAt_ | std::chrono::sys_seconds | private |

## 3. Associations

| Relationship | C++ Representation |
|---|---|
| Club contains Events | std::vector<Event> events_ |
| Registration refers to Event | int eventId_ |
| Registration refers to Student | std::string studentId_ |

## 4. Enumerations

### ClubStatus
- Pending
- Approved
- Rejected

### RegistrationStatus
- Registered
- Cancelled
- CheckedIn
- Waitlisted

## 5. Important Methods

| Class | Method | Purpose |
|---|---|---|
| Event | hasStarted() | Checks whether an event has started |
| Club | approve() | Approves a club |
| Club | publish() | Publishes an event only for approved clubs |
| Student | giveSmsConsent() | Records SMS consent |
| Student | withdrawSmsConsent() | Withdraws SMS consent |
| Student | redacted() | Returns masked student information |
| Registration | cancel() | Cancels a registration |
| Registration | checkIn() | Checks in a registered student |

## 6. Notes

- All four classes use private attributes.
- Getter methods are provided for the main attributes.
- Event uses minute-precision system time through TimePoint.
- Registration uses std::chrono::sys_seconds.
- Student uses std::optional<std::string> for an optional phone number.
- The Club-to-Event relationship is represented through composition.
- Registration stores event and student identifiers.

## 7. UML Verification

The C++ declarations above have been checked against the project headers.
The UML comparison is pending review of the final class diagram.
