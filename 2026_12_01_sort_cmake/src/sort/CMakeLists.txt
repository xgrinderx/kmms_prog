add_subdirectory(sortings)

add_executable(sort
    time_sort_test.cpp
    time_sort_functions.cpp
    time_sort_items.cpp
)

target_compile_definitions(sort PRIVATE
    PROJECT_SOURCE_DIR="${CMAKE_SOURCE_DIR}"
)

target_link_libraries(sort PRIVATE sort_lib)