The Software Engineering course will add a web layer with a REST API that calls the services in clubhub_core.
A mobile or browser client will use this API, and clubhub-cli can remain as another way to use the system.
A database storage component will implement the same repository interfaces in place of the CSV files.
Authentication will be added so only an Administrator can request the monthly report through the web.
clubhub_core, including ReportService and the report classes, should survive unchanged.
The repository interfaces also stay the same, so the core does not depend on how data is stored.
Attendance is check-ins divided by registrations that were not cancelled, and "n/a" means there are none to divide by.