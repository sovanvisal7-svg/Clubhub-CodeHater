// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors
#pragma once

#include <string>
#include <vector>

#include "clubhub/event.hpp"

namespace clubhub {

enum class ClubStatus {
    Pending,
    Approved,
    Rejected
};

class Club {
public:
    Club(int id, std::string name);

    int id() const noexcept { return id_; }
    const std::string& name() const noexcept { return name_; }
    ClubStatus status() const noexcept { return status_; }
    const std::vector<Event>& events() const noexcept {
        return events_;
    }

    void approve();
    void publish(const Event& event);

private:
    int id_;
    std::string name_;
    ClubStatus status_;
    std::vector<Event> events_;
};

} // namespace clubhub
