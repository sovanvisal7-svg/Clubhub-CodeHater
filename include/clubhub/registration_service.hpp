#pragma once

#include <chrono>
#include <stdexcept>
#include <string>
#include "clubhub/registration.hpp"

namespace clubhub {

class RegistrationError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class RegistrationService {
public:
    virtual ~RegistrationService() = default;
    virtual Registration registerStudent(
        const std::string& studentId,
        int eventId,
        std::chrono::sys_seconds now) = 0;
};

} // namespace clubhub
