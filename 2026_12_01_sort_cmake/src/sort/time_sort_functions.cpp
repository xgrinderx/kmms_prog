#include <cstdlib>
#include <chrono>
#include "time_sort_functions.hpp"

namespace {
    void copy_values(
        const int count,
        const int* const source,
        int* const destination
    ) {
        for (int i = 0; i < count; i++) {
            destination[i] = source[i];
        }
    }
}

namespace AlgT {
    void time_sort(
        const SortDescriptor* descriptor,
        const int count,
        int* const data,
        std::ostream& stream
    ) {
        int* buffer = new int[count];
        copy_values(count, data, buffer);
        auto begin_time = std::chrono::high_resolution_clock::now();
        descriptor->run(count, buffer);
        auto finish_time = std::chrono::high_resolution_clock::now();

        std::chrono::duration<double> elapsed = finish_time - begin_time;
        stream << descriptor->name << " " << count << " = " << elapsed.count() << "s\n";
        delete[] buffer;
    }

    void generate_array(const int count, int* const data) {
        for (int i = 0; i < count; i++) {
            data[i] = std::rand() % count;
        }
    }
}