// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors

#include "clubhub/registration.hpp"

#include <utility>

namespace clubhub {

Registration::Registration(
    int id,
    int eventId,
    std::string studentId,
    std::chrono::sys_seconds registeredAt)
    : id_(id),
      eventId_(eventId),
      studentId_(std::move(studentId)),
      status_(RegistrationStatus::Registered),
      registeredAt_(registeredAt) {
}

// Cancel registration
void Registration::cancel(
    std::chrono::sys_seconds now,
    std::chrono::sys_seconds eventStart) {

    if (status_ != RegistrationStatus::Registered) {
        throw RegistrationError(
            "Registration cannot be cancelled."
        );
    }

    if (now >= eventStart) {
        throw RegistrationError(
            "Cannot cancel after the event has started."
        );
    }

    status_ = RegistrationStatus::Cancelled;
}

// Check in student
void Registration::checkIn() {
    if (status_ != RegistrationStatus::Registered) {
        throw RegistrationError(
            "Student is not registered."
        );
    }

    status_ = RegistrationStatus::CheckedIn;
}

} // namespace clubhub
