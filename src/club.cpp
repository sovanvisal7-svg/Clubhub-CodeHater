#include "clubhub/club.hpp"

#include <stdexcept>
#include <utility>

namespace clubhub {

Club::Club(int id, std::string name)
    : id_(id),
      name_(std::move(name)),
      status_(ClubStatus::Pending) {

    if (id_ <= 0) {
        throw std::invalid_argument("Club ID must be positive");
    }

    if (name_.empty()) {
        throw std::invalid_argument("Club name cannot be empty");
    }
}
void Club::approve() {
    status_ = ClubStatus::Approved;
}

void Club::publish(const Event& event) {
    if (status_ != ClubStatus::Approved) {
        throw std::logic_error("Only approved clubs can publish events.");
    }

    events_.push_back(event);
}

} // namespace clubhub
