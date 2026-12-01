set(SORT_TESTS
    bubble_sort_classic
    bubble_sort_early_exit
    bubble_sort_early_exit_opt
    shaker_sort
    shaker_sort_opt
    odd_even_sort
    comb_sort
    selection_sort
    insert_sort
    insert_sort_opt
    shell_sort
    quick_sort
    merge_sort
    heap_sort
)

foreach(SORT_NAME ${SORT_TESTS})
    add_executable(${SORT_NAME}_test "${SORT_NAME}_test.cpp")
    target_link_libraries(${SORT_NAME}_test PRIVATE GTest::gtest sort_lib)
    add_test(NAME ${SORT_NAME} COMMAND ${SORT_NAME}_test)
endforeach()