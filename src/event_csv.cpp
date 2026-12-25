
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team CodeHater, ITC Club Hub contributors

#include "clubhub/event_csv.hpp"

#include <stdexcept>
#include <string>
#include <vector>

namespace clubhub {

namespace {

std::vector<std::string> splitCsvLine(const std::string& line) {
    std::vector<std::string> fields;
    std::size_t start = 0;

    while (true) {
        const std::size_t comma = line.find(',', start);

        if (comma == std::string::npos) {
            fields.push_back(line.substr(start));
            break;
        }

        fields.push_back(line.substr(start, comma - start));
        start = comma + 1;
    }

    return fields;
}

int parseInteger(const std::string& text, const std::string& field) {
    std::size_t pos = 0;

    try {
        int value = std::stoi(text, &pos);

        if (pos != text.size()) {
            throw std::invalid_argument("Invalid " + field + ": " + text);
        }

        return value;
    } catch (const std::logic_error&) {
        throw std::invalid_argument("Invalid " + field + ": " + text);
    }
}

} // namespace

EventLoadResult loadEventsCsv(std::istream& in) {
    EventLoadResult result;
    std::string line;
    int lineNo = 1;

    // Skip header.
    std::getline(in, line);

    while (std::getline(in, line)) {
        ++lineNo;

        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        try {
            const auto fields = splitCsvLine(line);

            if (fields.size() != 5 && fields.size() != 6) {
                throw std::invalid_argument(
                    "expected 5 or 6 fields, got " +
                    std::to_string(fields.size()));
            }

            const int id = parseInteger(fields[0], "event ID");
            const int capacity = parseInteger(fields[4], "capacity");

            const std::string description =
                fields.size() == 6 ? fields[5] : "";

            result.events.emplace_back(
                id,
                fields[1],
                parseTimePoint(fields[2]),
                fields[3],
                capacity,
                description
            );

        } catch (const std::invalid_argument& e) {
            result.errors.push_back({lineNo, e.what()});
        }
    }

    return result;
}

} // namespace clubhub
