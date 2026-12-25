
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors

#pragma once

#include <optional>
#include <string>
#include <string_view>

namespace clubhub {

class Student {
public:
    Student(std::string studentId, std::string name, std::string email);

    const std::string& studentId() const noexcept {
        return studentId_;
    }

    // Compatibility getter.
    const std::string& id() const noexcept {
        return studentId_;
    }

    const std::string& name() const noexcept {
        return name_;
    }

    const std::string& email() const noexcept {
        return email_;
    }

    const std::optional<std::string>& phone() const noexcept {
        return phone_;
    }

    bool remindersByEmail() const noexcept {
        return remindByEmail_;
    }

    void giveSmsConsent(std::string phone);
    void withdrawSmsConsent() noexcept;

    void setEmailReminders(bool on) noexcept {
        remindByEmail_ = on;
    }

    std::string redacted() const;

private:
    std::string studentId_;
    std::string name_;
    std::string email_;
    std::optional<std::string> phone_;
    bool remindByEmail_ = false;
};

std::string maskId(std::string_view id);

} // namespace clubhub
