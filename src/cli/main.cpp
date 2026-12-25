// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team CodeHater, ITC Club Hub contributors

#include <algorithm>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
#include <ranges>

#include "clubhub/event.hpp"
#include "clubhub/event_csv.hpp"

namespace {

int listEvents(const std::string& path) {
    std::ifstream file(path);

    if (!file) {
        std::cerr << "Cannot open file: " << path << '\n';
        return 1;
    }

    auto [events, errors] = clubhub::loadEventsCsv(file);

    std::ranges::sort(events, {}, &clubhub::Event::start);

    std::size_t idW = 2;
    std::size_t titleW = 5;
    std::size_t locW = 8;

    for (const auto& e : events) {
        idW = std::max(idW, std::to_string(e.id()).size());
        titleW = std::max(titleW, e.title().size());
        locW = std::max(locW, e.location().size());
    }

    constexpr int startW = 16;

    std::cout << std::left
              << std::setw(static_cast<int>(idW)) << "ID" << "  "
              << std::setw(static_cast<int>(titleW)) << "TITLE" << "  "
              << std::setw(startW) << "START" << "  "
              << std::setw(static_cast<int>(locW)) << "LOCATION" << "  "
              << "CAPACITY" << '\n';

    for (const auto& e : events) {
        std::cout << std::left
                  << std::setw(static_cast<int>(idW)) << e.id() << "  "
                  << std::setw(static_cast<int>(titleW)) << e.title() << "  "
                  << std::setw(startW) << clubhub::formatTimePoint(e.start())
                  << "  "
                  << std::setw(static_cast<int>(locW)) << e.location() << "  "
                  << e.capacity() << '\n';
    }

    std::cout << events.size() << " event(s)\n";

    for (const auto& err : errors) {
        std::cerr << path << ':' << err.line
                  << ": skipped: " << err.message << '\n';
    }

    return errors.empty() ? 0 : 1;
}

void printUsage() {
    std::cerr << "usage: clubhub list-events [events.csv]\n";
}

} // namespace

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printUsage();
        return 2;
    }

    const std::string command{argv[1]};

    if (command == "list-events") {
        return listEvents(argc > 2 ? argv[2] : "tests/data/events.csv");
    }

    std::cerr << "unknown command: " << command << '\n';
    printUsage();
    return 2;
}
