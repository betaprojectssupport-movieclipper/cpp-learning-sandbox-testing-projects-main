#include <iostream>
#include <vector>
#include "ai.h"
// really simple showcase of said "ai" sorter
std::vector<int> init(std::vector<int>& numbers)
{
	int n = 0;
	std::cout << "Please enter the amount of numbers you want to sort: ";
	std::cin >> n;
	if (n <= 0)
	{
		std::cout << "Invalid input. Exiting program..." << std::endl;
		exit(1);
	}
	for (int i = 0; i < n; ++i)
	{
		int num;
		std::cout << "Enter number " << i + 1 << ": ";
		std::cin >> num;
		numbers.push_back(num);
	}
	return numbers;
}

int ask(std::vector<int>& numbers)
{
	init(numbers);
	std::cout << "Press enter to sort the numbers..." << std::endl;
	for (int i = 0; i < numbers.size(); ++i)
	{
		std::cout << numbers[i] << " ";
	}
	std::cout << "\nThe sorted numbers are: \n";
	numbers = sort(numbers);
	for (int i = 0; i < numbers.size(); ++i)
	{
		std::cout << numbers[i] << " ";
	}
	char ans;
	std::cout << "\nDo you want to sort more numbers? (y/n): ";
	std::cin >> ans;
	if (ans == 'y' || ans == 'Y')
	{
		numbers.clear();
		ask(numbers);
	}
	else
	{
		std::cout << "Thank you for using AI Sorter!" << std::endl;
		return 0;
	}
}

int main()
{
	std::cout << "Welcome to AI Sorter!" << std::endl;
	std::vector<int> numbers;
	ask(numbers);
}
