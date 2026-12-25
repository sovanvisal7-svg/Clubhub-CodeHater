
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team CodeHater, ITC Club Hub contributors

#pragma once

#include <istream>
#include <string>
#include <vector>

#include "clubhub/event.hpp"

namespace clubhub {

struct CsvError {
    int line;
    std::string message;
};

struct EventLoadResult {
    std::vector<Event> events;
    std::vector<CsvError> errors;
};

// Supports:
// id,title,start,location,capacity
// id,title,start,location,capacity,description
EventLoadResult loadEventsCsv(std::istream& in);

} // namespace clubhub
