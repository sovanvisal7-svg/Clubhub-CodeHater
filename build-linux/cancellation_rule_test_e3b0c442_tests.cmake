add_test([=[CancellationPolicyTest.AllowsExactly24HoursBefore]=]  /mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test [==[--gtest_filter=CancellationPolicyTest.AllowsExactly24HoursBefore]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CancellationPolicyTest.AllowsExactly24HoursBefore]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/cancellation_rule_test.cpp:13]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CancellationPolicyTest.RejectsOneSecondTooLate]=]  /mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test [==[--gtest_filter=CancellationPolicyTest.RejectsOneSecondTooLate]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CancellationPolicyTest.RejectsOneSecondTooLate]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/cancellation_rule_test.cpp:17]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CancellationPolicyTest.AllowsOneWeekBefore]=]  /mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test [==[--gtest_filter=CancellationPolicyTest.AllowsOneWeekBefore]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CancellationPolicyTest.AllowsOneWeekBefore]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/cancellation_rule_test.cpp:21]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CancellationPolicyTest.RejectsAfterStart]=]  /mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test [==[--gtest_filter=CancellationPolicyTest.RejectsAfterStart]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CancellationPolicyTest.RejectsAfterStart]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/cancellation_rule_test]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/cancellation_rule_test.cpp:25]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(cancellation_rule_test_TESTS [==[CancellationPolicyTest.AllowsExactly24HoursBefore]==] [==[CancellationPolicyTest.RejectsOneSecondTooLate]==] [==[CancellationPolicyTest.AllowsOneWeekBefore]==] [==[CancellationPolicyTest.RejectsAfterStart]==])
