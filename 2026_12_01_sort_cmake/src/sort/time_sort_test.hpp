#pragma once

namespace AlgT {
    struct SortDescriptor {
        const char* const name;
        void (*run)(const int count, int* data);
    };
}