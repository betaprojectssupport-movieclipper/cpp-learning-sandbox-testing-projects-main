#pragma once
#include <vector>

// bubble sort algorithm
template<typename T>
std::vector<T> sort(std::vector<T>& numbers)
{
	for (int i = 0; i < numbers.size(); ++i)
	{
		for (int j = 0; j < numbers.size() - 1; ++j)
		{
			if (numbers[j] > numbers[j + 1])
			{
				int temp = numbers[j]; // cant be a ptr because idk, it breaks the code
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = temp;
			}
		}
	}
	return numbers;
}
