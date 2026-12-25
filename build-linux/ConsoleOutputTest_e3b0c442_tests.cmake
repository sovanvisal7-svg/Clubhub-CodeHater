add_test([=[ConsoleOutput.StatusIsReadableWithoutColour]=]  /mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest [==[--gtest_filter=ConsoleOutput.StatusIsReadableWithoutColour]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[ConsoleOutput.StatusIsReadableWithoutColour]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/ConsoleOutputTest.cpp:11]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[ConsoleOutput.ColouredStatusStillContainsTheWord]=]  /mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest [==[--gtest_filter=ConsoleOutput.ColouredStatusStillContainsTheWord]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[ConsoleOutput.ColouredStatusStillContainsTheWord]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/ConsoleOutputTest.cpp:17]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[ConsoleOutput.ErrorContainsNextStep]=]  /mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest [==[--gtest_filter=ConsoleOutput.ErrorContainsNextStep]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[ConsoleOutput.ErrorContainsNextStep]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/ConsoleOutputTest]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/ConsoleOutputTest.cpp:22]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater/build-linux]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(ConsoleOutputTest_TESTS [==[ConsoleOutput.StatusIsReadableWithoutColour]==] [==[ConsoleOutput.ColouredStatusStillContainsTheWord]==] [==[ConsoleOutput.ErrorContainsNextStep]==])
