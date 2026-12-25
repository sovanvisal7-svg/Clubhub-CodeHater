// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors

#include "clubhub/club.hpp"

#include <stdexcept>
#include <utility>

namespace clubhub {

// Event constructor
Event::Event(int id,
             std::string title,
             std::chrono::sys_seconds start,
             std::string location,
             int capacity,
             std::string description)
    : id_(id),
      title_(std::move(title)),
      start_(start),
      location_(std::move(location)),
      capacity_(capacity),
      description_(std::move(description)) {
}

// Check whether event has already passed
bool Event::isInPast(std::chrono::sys_seconds now) const noexcept {
    return start_ < now;
}

// Club constructor
Club::Club(int id, std::string name)
    : id_(id),
      name_(std::move(name)),
      status_(ClubStatus::Pending) {
}

// Approve club
void Club::approve() {
    status_ = ClubStatus::Approved;
}

// Publish event
void Club::publish(const Event& event) {
    if (status_ != ClubStatus::Approved) {
        throw std::logic_error(
            "Only approved clubs can publish events."
        );
    }

    events_.push_back(event);
}

} // namespace clubhub
