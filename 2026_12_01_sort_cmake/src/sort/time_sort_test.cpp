#include <cstdlib>
#include <ctime>
#include <iostream>
#include "time_sort_test.hpp"
#include "time_sort_items.hpp"
#include "time_sort_functions.hpp"


int main() {
    std::srand(time(0));

    const int N100k = 100'000;
    const int N10k = 10'000;

    int data10k[N10k];
    int data100k[N100k];
    AlgT::generate_array(N10k, data10k);
    AlgT::generate_array(N100k, data100k);

    const AlgT::SortDescriptor* algorithms[] = {
        &AlgT::BUBBLE_SORT_CLASSIC,
        &AlgT::BUBBLE_SORT_EARLY_EXIT,
        &AlgT::BUBBLE_SORT_EARLY_EXIT_OPT,
        &AlgT::SHAKER_SORT,
        &AlgT::SHAKER_SORT_OPT,
        &AlgT::ODD_EVEN_SORT,
        &AlgT::COMB_SORT,
        &AlgT::SELECTION_SORT,
        &AlgT::INSERT_SORT,
        &AlgT::INSERT_SORT_OPT,
        &AlgT::SHELL_SORT,
        &AlgT::QUICK_SORT,
        &AlgT::MERGE_SORT,
        &AlgT::HEAP_SORT,
    };

    std::cout << "Отчёт:" << std::endl;
    for (const auto* algorithm : algorithms) {
        AlgT::time_sort(algorithm, N10k, data10k, std::cout);
        AlgT::time_sort(algorithm, N100k, data100k, std::cout);
        std::cout << '\n';
    }

    return 0;
}