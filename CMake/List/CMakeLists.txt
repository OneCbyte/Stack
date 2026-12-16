add_library(list_lib STATIC List.cpp List.h)
target_include_directories(list_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(test_list test_list.cpp)
target_link_libraries(test_list PRIVATE list_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(test_list)
