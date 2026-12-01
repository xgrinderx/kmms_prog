#include "sort.hpp"
#include "time_sort_items.hpp"

const AlgT::SortDescriptor AlgT::BUBBLE_SORT_CLASSIC = {
    "bubble_sort_classic", biv::bubble_sort_classic
};

const AlgT::SortDescriptor AlgT::BUBBLE_SORT_EARLY_EXIT = {
    "bubble_sort_early_exit", biv::bubble_sort_early_exit
};

const AlgT::SortDescriptor AlgT::BUBBLE_SORT_EARLY_EXIT_OPT = {
    "bubble_sort_early_exit_opt", biv::bubble_sort_early_exit_opt
};

const AlgT::SortDescriptor AlgT::SHAKER_SORT = {
    "shaker_sort", biv::shaker_sort
};

const AlgT::SortDescriptor AlgT::SHAKER_SORT_OPT = {
    "shaker_sort_opt", biv::shaker_sort_opt
};

const AlgT::SortDescriptor AlgT::ODD_EVEN_SORT = {
    "odd_even_sort", biv::odd_even_sort
};

const AlgT::SortDescriptor AlgT::COMB_SORT = {
    "comb_sort", biv::comb_sort
};

const AlgT::SortDescriptor AlgT::SELECTION_SORT = {
    "selection_sort", biv::selection_sort
};

const AlgT::SortDescriptor AlgT::INSERT_SORT = {
    "insert_sort", biv::insert_sort
};

const AlgT::SortDescriptor AlgT::INSERT_SORT_OPT = {
    "insert_sort_opt", biv::insert_sort_opt
};

const AlgT::SortDescriptor AlgT::SHELL_SORT = {
    "shell_sort", biv::shell_sort
};

const AlgT::SortDescriptor AlgT::QUICK_SORT = {
    "quick_sort", biv::quick_sort
};

const AlgT::SortDescriptor AlgT::MERGE_SORT = {
    "merge_sort", biv::merge_sort
};

const AlgT::SortDescriptor AlgT::HEAP_SORT = {
    "heap_sort", biv::heap_sort
};