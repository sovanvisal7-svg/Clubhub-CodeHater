```plantuml
@startuml
title Club Hub use cases
left to right direction
actor "Administrator" as E2
actor "Email Service" as E5
actor "Club Leader" as E6
actor "Organiser" as E7
actor "Student" as E12
rectangle "ITC CLUBHUB CODE HATER" as E14 {
  usecase "Cancel registration" as E1
  usecase "Manage reminder alerts" as E3
  usecase "Send event reminder" as E4
  usecase "View masked event roster" as E8
  usecase "View live door headcount" as E9
  usecase "Queue offline check-ins" as E10
  usecase "Register club" as E11
  usecase "Browse upcoming events" as E13
  usecase "Register for event" as E15
  usecase "Generate monthly attendance report" as E16
  usecase "Check in student" as E17
  usecase "Identify student" as E18
  usecase "Approve or reject club" as E19
  usecase "Publish event" as E20
}
E2 -- E16
E6 -- E20
E2 -- E19
E6 -- E8
E6 -- E11
E12 -- E1
E5 -- E4
E7 -- E9
E7 -- E10
E12 -- E13
E10 ..> E17 : <<extend>>
E12 -- E3
E12 -- E15
E15 ..> E18 : <<include>>
E7 -- E17
@enduml
```

