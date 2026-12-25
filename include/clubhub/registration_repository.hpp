#pragma once

#include <optional>
#include <string>
#include "clubhub/registration.hpp"

namespace clubhub {

class RegistrationRepository {
public:
    virtual ~RegistrationRepository() = default;
    virtual std::optional<Registration> findActive(const std::string& studentId, int eventId) const = 0;
    virtual int countActive(int eventId) const = 0;
    virtual Registration save(const Registration& registration) = 0;
};

} // namespace clubhub
