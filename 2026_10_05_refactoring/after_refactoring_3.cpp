#include <iostream>
#include <cmath>

void print_arr(const char* comm, const int* arr, const int size);

int main()
{
    const int size = 20;
    int rand_arr[size];

    for (int i = 0; i < size; i++)
    {
        rand_arr[i] = rand() % size;
    }
    print_arr("Массив из случайных чисел: ", rand_arr, size);

    int temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = rand_arr[i];
        rand_arr[i] = rand_arr[size - 1 - i];
        rand_arr[size - 1 - i] = temp;
    }
    print_arr("Инвертированный массив: ", rand_arr, size);

    return 0;
}

void print_arr(const char* comm, const int* arr, const int size) {
    std::cout << comm;
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}
