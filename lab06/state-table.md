# Registration State Transition Table

| Current State | `seatFreed` | `cancel` (`[start - now >= 24 h]`) | `checkIn` |
| :--- | :--- | :--- | :--- |
| **`Registered`** | *illegal* | `Cancelled` | `CheckedIn` |
| **`Waitlisted`** | `Registered` | `Cancelled` | *illegal* |
| **`Cancelled`** | *illegal* | *illegal* | *illegal* |
| **`CheckedIn`** | *illegal* | *illegal* | *illegal* |
