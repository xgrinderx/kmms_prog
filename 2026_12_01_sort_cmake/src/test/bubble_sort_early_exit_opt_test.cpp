#include <gtest/gtest.h>

#include "sort.hpp"

namespace {

    void check_sorted(const int* expected, const int* actual, const int size) {
        for (int i = 0; i < size; i++) {
            ASSERT_EQ(expected[i], actual[i])
                << "Массив ожидаемый и отсортированный отличаются в элементе с индексом "
                << i << ": "
                << "есть " << actual[i]
                << ", а должен быть " << expected[i];
        }
    }

}

TEST(BubbleSortEarlyExitOpt, without_equal_elements) {
    int actual[] = {1, 8, 2, 5, 3, 11};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 2, 3, 5, 8, 11};
    biv::bubble_sort_early_exit_opt(actual_size, actual);
    check_sorted(expected, actual, actual_size);
}

TEST(BubbleSortEarlyExitOpt, with_equal_elements) {
    int actual[] = {4, 2, 4, 1, 2, 4};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 2, 2, 4, 4, 4};
    biv::bubble_sort_early_exit_opt(actual_size, actual);
    check_sorted(expected, actual, actual_size);
}

TEST(BubbleSortEarlyExitOpt, with_negative_elements) {
    int actual[] = {-3, 7, 0, -10, 5, -1};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {-10, -3, -1, 0, 5, 7};
    biv::bubble_sort_early_exit_opt(actual_size, actual);
    check_sorted(expected, actual, actual_size);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}