// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors
#pragma once

#include <chrono>
#include <stdexcept>
#include <string>

namespace clubhub {

enum class RegistrationStatus {
    Registered,
    Cancelled,
    CheckedIn,
    Waitlisted
};

class RegistrationError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class Registration {
public:
    Registration(int id,
                 int eventId,
                 std::string studentId,
                 std::chrono::sys_seconds registeredAt);

    int id() const noexcept { return id_; }
    int eventId() const noexcept { return eventId_; }
    const std::string& studentId() const noexcept {
        return studentId_;
    }
    RegistrationStatus status() const noexcept {
        return status_;
    }
    std::chrono::sys_seconds registeredAt() const noexcept {
        return registeredAt_;
    }

    void cancel(std::chrono::sys_seconds now,
                std::chrono::sys_seconds eventStart);

    void checkIn();

private:
    int id_;
    int eventId_;
    std::string studentId_;
    RegistrationStatus status_;
    std::chrono::sys_seconds registeredAt_;
};

} // namespace clubhub
