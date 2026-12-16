add_library(stack_lib STATIC Stack.cpp Stack.h)
target_include_directories(stack_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(stack_lib PUBLIC list_lib)

add_executable(test_stack test_stack.cpp)
target_link_libraries(test_stack PRIVATE stack_lib GTest::gtest)

include(GoogleTest)
gtest_discover_tests(test_stack)
