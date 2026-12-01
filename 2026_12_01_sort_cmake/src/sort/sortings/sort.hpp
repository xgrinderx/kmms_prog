#pragma once

namespace biv {
    void bubble_sort_classic(const int count, int* data);
    void bubble_sort_early_exit(const int count, int* data);
    void bubble_sort_early_exit_opt(const int count, int* data);
    void shaker_sort(const int count, int* data);
    void shaker_sort_opt(const int count, int* data);
    void odd_even_sort(const int count, int* data);
    void comb_sort(const int count, int* data);
    void selection_sort(const int count, int* data);
    void insert_sort(const int count, int* data);
    void insert_sort_opt(const int count, int* data);
    void shell_sort(const int count, int* data);
    void quick_sort(const int count, int* data);
    void merge_sort(const int count, int* data);
    void heap_sort(const int count, int* data);
}