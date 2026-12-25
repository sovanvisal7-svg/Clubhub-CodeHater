
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team CodeHater, ITC Club Hub contributors

#include "clubhub/event.hpp"

#include <chrono>
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include <utility>

namespace clubhub {

Event::Event(int id, std::string title, TimePoint start,
             std::string location, int capacity,
             std::string description)
    : id_(id),
      title_(std::move(title)),
      start_(start),
      location_(std::move(location)),
      capacity_(capacity),
      description_(std::move(description)) {

    if (id_ <= 0) {
        throw std::invalid_argument("Event ID must be positive");
    }

    if (title_.empty()) {
        throw std::invalid_argument("Event title must not be empty");
    }

    if (capacity_ <= 0) {
        throw std::invalid_argument("Event capacity must be positive");
    }
}

Event::Event(int id, std::string title, TimePoint start,
             std::string location, int capacity)
    : Event(id, std::move(title), start,
            std::move(location), capacity, "") {
}

TimePoint parseTimePoint(const std::string& text) {
    using namespace std::chrono;

    const auto bad = [&text] {
        return std::invalid_argument{"bad date-time '" + text + "'"};
    };

    std::istringstream in{text};

    int y{}, mo{}, d{}, h{}, mi{}, sec{};
    char dash1{}, dash2{}, colon1{}, colon2{};

    in >> y >> dash1 >> mo >> dash2 >> d >> h
       >> colon1 >> mi;

    if (in.fail() || dash1 != '-' ||
        dash2 != '-' || colon1 != ':') {
        throw bad();
    }

    // Seconds are optional for backward compatibility.
    if (in.peek() == ':') {
        in.get(colon2);
        in >> sec;

        if (in.fail() || colon2 != ':') {
            throw bad();
        }
    }

    if (in.peek() != std::istringstream::traits_type::eof()) {
        throw bad();
    }

    if (mo < 1 || mo > 12 ||
        d < 1 || d > 31 ||
        h < 0 || h > 23 ||
        mi < 0 || mi > 59 ||
        sec < 0 || sec > 59) {
        throw bad();
    }

    const year_month_day date{
        year{y},
        month{static_cast<unsigned>(mo)},
        day{static_cast<unsigned>(d)}
    };

    if (!date.ok()) {
        throw bad();
    }

    return sys_days{date} + hours{h} + minutes{mi} + seconds{sec};
}

std::string formatTimePoint(TimePoint t) {
    using namespace std::chrono;

    const auto midnight = floor<days>(t);
    const year_month_day date{midnight};
    const hh_mm_ss time{t - midnight};

    std::ostringstream out;

    out << std::setfill('0')
        << static_cast<int>(date.year()) << '-'
        << std::setw(2) << static_cast<unsigned>(date.month()) << '-'
        << std::setw(2) << static_cast<unsigned>(date.day()) << ' '
        << std::setw(2) << time.hours().count() << ':'
        << std::setw(2) << time.minutes().count();

    if (time.seconds().count() != 0) {
        out << ':' << std::setw(2) << time.seconds().count();
    }

    return out.str();
}

} // namespace clubhub
