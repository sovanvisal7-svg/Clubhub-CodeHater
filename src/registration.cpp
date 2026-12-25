#include "clubhub/registration.hpp"

#include <utility>

namespace clubhub {

Registration::Registration(int id,
                           int eventId,
                           std::string studentId,
                           std::chrono::sys_seconds registeredAt)
    : id_(id),
      eventId_(eventId),
      studentId_(std::move(studentId)),
      status_(RegistrationStatus::Registered),
      registeredAt_(registeredAt) {

    if (id_ <= 0 || eventId_ <= 0 || studentId_.empty()) {
        throw RegistrationError("Invalid registration information.");
    }
}

void Registration::cancel(std::chrono::sys_seconds now,
                          std::chrono::sys_seconds eventStart) {
    if (status_ != RegistrationStatus::Registered &&
        status_ != RegistrationStatus::Waitlisted) {
        throw RegistrationError("Registration cannot be cancelled.");
    }

    if (now >= eventStart) {
        throw RegistrationError("Registration cannot be cancelled after the event starts.");
    }

    status_ = RegistrationStatus::Cancelled;
}

void Registration::checkIn() {
    if (status_ != RegistrationStatus::Registered) {
        throw RegistrationError("Only registered students can check in.");
    }

    status_ = RegistrationStatus::CheckedIn;
}

} // namespace clubhub
