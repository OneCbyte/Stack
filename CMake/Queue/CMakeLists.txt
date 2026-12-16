add_library(queue_lib STATIC Queue.cpp Queue.h)
target_include_directories(queue_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(queue_lib PUBLIC list_lib)

add_executable(test_queue test_queue.cpp)
target_link_libraries(test_queue PRIVATE queue_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(test_queue)
