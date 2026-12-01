#include "sort.hpp"
#include <algorithm>
#include <iostream>
#include <utility>

void biv::comb_sort(const int count, int* data) {
    if (count < 2) return;

    const double shrink = 1.25;
    int step = count - 1;
    bool changed = true;

    while (step > 1 || changed) {
        changed = false;

        for (int idx = 0; idx + step < count; ++idx) {
            if (data[idx] > data[idx + step]) {
                std::swap(data[idx], data[idx + step]);
                changed = true;
            }
        }

        if (step > 1) {
            step = static_cast<int>(step / shrink);
            changed = true;
        }
    }
}

void biv::insert_sort_opt(const int count, int* data) {
    for (int i = 1; i < count; ++i) {
        int value = data[i];
        int low = 0;
        int high = i - 1;

        while (low < high) {
            int middle = low + (high - low) / 2;
            if (value < data[middle]) {
                high = middle;
            }
            else {
                low = middle + 1;
            }
        }

        if (value < data[low]) {
            for (int j = i; j > low; --j) {
                data[j] = data[j - 1];
            }
            data[low] = value;
        }
    }
}

void biv::bubble_sort_early_exit(const int count, int* data) {
    bool changed;
    int iteration = 0;

    do {
        changed = false;
        for (int j = 0; j < count - iteration - 1; ++j) {
            if (data[j] > data[j + 1]) {
                std::swap(data[j], data[j + 1]);
                changed = true;
            }
        }
        ++iteration;
    } while (changed);
}

namespace {
    void merge_partitions(int* data, int* temp, const int first, const int middle, const int last) {
        int left_idx = first;
        int right_idx = middle + 1;
        int out_idx = first;

        while (left_idx <= middle && right_idx <= last) {
            if (data[left_idx] < data[right_idx]) {
                temp[out_idx++] = data[left_idx++];
            }
            else {
                temp[out_idx++] = data[right_idx++];
            }
        }

        while (left_idx <= middle) temp[out_idx++] = data[left_idx++];
        while (right_idx <= last) temp[out_idx++] = data[right_idx++];

        for (int idx = first; idx <= last; ++idx) {
            data[idx] = temp[idx];
        }
    }

    void merge_sort_recursive(int* data, int* temp, const int first, const int last) {
        if (first >= last) return;

        const int middle = first + (last - first) / 2;
        merge_sort_recursive(data, temp, first, middle);
        merge_sort_recursive(data, temp, middle + 1, last);
        merge_partitions(data, temp, first, middle, last);
    }
}

void biv::merge_sort(const int count, int* data) {
    if (count < 2) return;

    int* temp = new int[count];
    merge_sort_recursive(data, temp, 0, count - 1);
    delete[] temp;
}

void biv::selection_sort(const int count, int* data) {
    for (int i = 0; i < count - 1; ++i) {
        int min_index = i;

        for (int j = i + 1; j < count; ++j) {
            if (data[j] < data[min_index]) {
                min_index = j;
            }
        }

        if (min_index != i) {
            std::swap(data[i], data[min_index]);
        }
    }
}

void biv::shaker_sort_opt(const int count, int* data) {
    int low = 0;
    int high = count - 1;
    bool changed = true;

    while (changed) {
        changed = false;
        int last_swap = low;

        for (int i = low; i < high; ++i) {
            if (data[i] > data[i + 1]) {
                std::swap(data[i], data[i + 1]);
                changed = true;
                last_swap = i + 1;
            }
        }

        if (!changed) break;
        high = last_swap;
        changed = false;
        last_swap = high;

        for (int i = high; i > low; --i) {
            if (data[i] < data[i - 1]) {
                std::swap(data[i], data[i - 1]);
                changed = true;
                last_swap = i - 1;
            }
        }
        low = last_swap;
    }
}

namespace {
    void quick_sort_recursive(int* data, int first, int last) {
        if (first >= last) return;

        int middle = (first + last) / 2;
        int pivot = data[first] + data[middle] + data[last] -
            std::min({ data[first], data[middle], data[last] }) -
            std::max({ data[first], data[middle], data[last] });

        int left = first;
        int right = last;

        while (left <= right) {
            while (data[left] < pivot) ++left;
            while (data[right] > pivot) --right;

            if (left <= right) {
                std::swap(data[left++], data[right--]);
            }
        }

        quick_sort_recursive(data, first, right);
        quick_sort_recursive(data, left, last);
    }
}

void biv::quick_sort(const int count, int* data) {
    if (count < 2) return;
    quick_sort_recursive(data, 0, count - 1);
}

void biv::odd_even_sort(const int count, int* data) {
    bool changed;

    do {
        changed = false;

        for (int j = 0; j < count - 1; j += 2) {
            if (data[j] > data[j + 1]) {
                std::swap(data[j], data[j + 1]);
                changed = true;
            }
        }

        for (int j = 1; j < count - 1; j += 2) {
            if (data[j] > data[j + 1]) {
                std::swap(data[j], data[j + 1]);
                changed = true;
            }
        }
    } while (changed);
}

void biv::shell_sort(const int count, int* data) {
    int step = count / 2;

    while (step > 0) {
        for (int i = step; i < count; ++i) {
            int j = i;
            int value = data[j];

            while (j >= step && value < data[j - step]) {
                data[j] = data[j - step];
                j -= step;
            }

            data[j] = value;
        }
        step /= 2;
    }
}

void biv::bubble_sort_classic(const int count, int* data) {
    for (int i = 0; i < count - 1; ++i) {
        for (int j = 0; j < count - i - 1; ++j) {
            if (data[j] > data[j + 1]) {
                std::swap(data[j], data[j + 1]);
            }
        }
    }
}

void biv::insert_sort(const int count, int* data) {
    for (int i = 1; i < count; ++i) {
        int j = i;
        int value = data[j];

        while (j > 0 && value < data[j - 1]) {
            data[j] = data[j - 1];
            --j;
        }

        data[j] = value;
    }
}

void heapify(int* data, const int heap_size, const int root) {
    int largest = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < heap_size && data[left] > data[largest]) {
        largest = left;
    }

    if (right < heap_size && data[right] > data[largest]) {
        largest = right;
    }

    if (largest != root) {
        std::swap(data[root], data[largest]);
        heapify(data, heap_size, largest);
    }
}

void biv::heap_sort(const int count, int* data) {
    for (int i = count / 2 - 1; i >= 0; --i) {
        heapify(data, count, i);
    }

    for (int i = count - 1; i > 0; --i) {
        std::swap(data[0], data[i]);
        heapify(data, i, 0);
    }
}

void biv::bubble_sort_early_exit_opt(const int count, int* data) {
    bool changed;
    int end = count - 1;

    do {
        int last_swap = 0;
        changed = false;

        for (int j = 0; j < end; ++j) {
            if (data[j] > data[j + 1]) {
                std::swap(data[j], data[j + 1]);
                changed = true;
                last_swap = j + 1;
            }
        }
        end = last_swap;
    } while (changed);
}

void biv::shaker_sort(const int count, int* data) {
    int low = 0;
    int high = count - 1;
    bool changed = true;

    while (changed) {
        changed = false;

        for (int i = low; i < high; ++i) {
            if (data[i] > data[i + 1]) {
                std::swap(data[i], data[i + 1]);
                changed = true;
            }
        }
        --high;
        if (!changed) break;
        changed = false;

        for (int i = high; i > low; --i) {
            if (data[i] < data[i - 1]) {
                std::swap(data[i], data[i - 1]);
                changed = true;
            }
        }
        ++low;
    }
}