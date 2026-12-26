// src/registration_rules.cpp
#include "clubhub/registration_rules.hpp"
#include <string>

namespace clubhub {

std::string_view toString(RegistrationStatus s) {
    using enum RegistrationStatus;
    switch (s) {
        case Registered:  return "Registered";
        case Waitlisted:  return "Waitlisted";
        case Cancelled:   return "Cancelled";
        case CheckedIn:   return "CheckedIn";
    }
    return "Unknown";
}

RegistrationStatus next(RegistrationStatus from, Trigger t) {
    using enum RegistrationStatus;
    switch (from) {
        case Registered:
            if (t == Trigger::Cancel)  return Cancelled;
            if (t == Trigger::CheckIn) return CheckedIn;
            break;

        case Waitlisted:
            if (t == Trigger::SeatFreed) return Registered;
            if (t == Trigger::Cancel)    return Cancelled;
            break;

        case Cancelled:
        case CheckedIn:
            break;
    }

    throw IllegalTransition(
        "Illegal transition from " + std::string(toString(from))
    );
}

} // namespace clubhub
