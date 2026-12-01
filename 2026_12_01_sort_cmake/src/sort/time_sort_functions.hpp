#pragma once
#include "time_sort_test.hpp"
#include <iostream>

namespace AlgT {
    void time_sort(
        const SortDescriptor* descriptor,
        const int count,
        int* const data,
        std::ostream& stream
    );
    void generate_array(const int count, int* const data);
}