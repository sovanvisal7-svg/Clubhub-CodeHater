add_test([=[CsvSmokeTest.ReadsEventTitlesAndCapacities]=]  /mnt/d/Clubhub-CodeHater/build-linux/csv_smoke_test [==[--gtest_filter=CsvSmokeTest.ReadsEventTitlesAndCapacities]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CsvSmokeTest.ReadsEventTitlesAndCapacities]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/mnt/d/Clubhub-CodeHater/build-linux/csv_smoke_test]==]
    DEF_SOURCE_LINE [==[/mnt/d/Clubhub-CodeHater/tests/csv_smoke_test.cpp:7]==]
    WORKING_DIRECTORY [==[/mnt/d/Clubhub-CodeHater]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(csv_smoke_test_TESTS [==[CsvSmokeTest.ReadsEventTitlesAndCapacities]==])
