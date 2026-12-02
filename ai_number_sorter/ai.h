#pragma once
#include <vector>
#include <utility>

template<typename T>
void sort(std::vector<T>& numbers)
{
    int n = numbers.size();

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (numbers[j] > numbers[j + 1])
            {
                std::swap(numbers[j], numbers[j + 1]);
            }
        }
    }
}
