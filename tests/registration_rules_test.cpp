// tests/registration_rules_test.cpp
#include <gtest/gtest.h>
#include <chrono>
#include "clubhub/registration_rules.hpp"
#include "clubhub/registration.hpp"

using clubhub::next;
using clubhub::RegistrationStatus;
using clubhub::Trigger;
using clubhub::IllegalTransition;

// --- 4 Legal Transitions ---

TEST(RegistrationRules, WaitlistedBecomesRegisteredWhenSeatFreed) {
    EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::SeatFreed),
              RegistrationStatus::Registered);
}

TEST(RegistrationRules, WaitlistedCanBeCancelled) {
    EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanBeCancelled) {
    EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanCheckIn) {
    EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::CheckIn),
              RegistrationStatus::CheckedIn);
}

// --- 3 Illegal Transitions ---

TEST(RegistrationRules, CheckedInCannotBeCancelled) {
    EXPECT_THROW(next(RegistrationStatus::CheckedIn, Trigger::Cancel),
                 IllegalTransition);
}

TEST(RegistrationRules, CancelledCannotCheckIn) {
    EXPECT_THROW(next(RegistrationStatus::Cancelled, Trigger::CheckIn),
                 IllegalTransition);
}

TEST(RegistrationRules, WaitlistedCannotCheckIn) {
    EXPECT_THROW(next(RegistrationStatus::Waitlisted, Trigger::CheckIn),
                 IllegalTransition);
}

// --- 1 Guard Test (BR-03: 24-hour rule) ---

TEST(Registration, CancelLessThan24hBeforeStartThrows) {
    using namespace std::chrono;
    auto now = floor<seconds>(system_clock::now());
    auto eventStart = now + hours(23);

    clubhub::Registration reg(1, 100, "e20260001", now - hours(48));

    EXPECT_THROW(reg.cancel(now, eventStart), clubhub::RegistrationError);
}
