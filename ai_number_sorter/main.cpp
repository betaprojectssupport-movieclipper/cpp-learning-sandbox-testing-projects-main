#include <iostream>
#include <vector>
#include <string>
#include "ai.h"
// please note its using templace because i will add compatiability later on...
template<typename T>
static std::vector<T> init(std::vector<T>& numbers)
{
	std::string input;
	std::cout << "Please enter the" << "\033[1m" << " INTEGERS " << "\033[0m" << "you want to sort(e.g. 1,2,5,9): ";
	std::cin >> input;
	while (true)
	{
		for (int i = 0; i < input.size(); ++i)
		{
			if (input[i] == ',')
			{
				++i;
			}
			else if (isdigit(input[i]))
			{
				std::string num = ""; // just a placeholder for the number

				while (i < input.size() && isdigit(input[i])) 
				{
					num += input[i];
					i++;
				}
				
				numbers.push_back(std::stoi(num));
			}
			else if (input[i] != ',' || isdigit(input[i]))
			{
				std::cout << "Invalid input. Exiting Program..." << std::endl;
				exit(1);
			}
		}
		break;
	}

	return numbers;
}

template<typename T>
static int ask(std::vector<T>& numbers)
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

	return 0;
}
