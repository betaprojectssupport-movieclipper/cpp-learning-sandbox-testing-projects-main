#include <iostream>
#include <vector>
#include <string>
#include "ai.h"
// dont ask me how this works cause i dont know what i made. but it works..

// just checks at the start if the user wants to sort floats or integers
static bool isFloat()
{
	char ans;
	std::cout << "Do you want to sort floats or integers? (f/i): ";
	std::cin >> ans;
	if (ans == 'f' || ans == 'F') { return true; } 
	else if (ans == 'i' || ans == 'I') { return false; }
	else 
	{
		std::cout << "Invalid input. Exiting Program..." << std::endl;
		exit(1);
	}
}

template<typename T>
static std::vector<T> init(std::vector<T>& numbers)
{
	std::string input;
	std::cout << "Please enter the" << "\033[1m" << " FLOATS OR INTEGERS " << "\033[0m" << "you want to sort(e.g. 1,2,5,9): ";
	std::cin >> input;
	// checks
	for (int i = 0; i < input.size(); ++i)
	{
		// just checks for comma just to skip it
		if (input[i] == ',') { continue; }
		// checks for both ints and floats
		else if (isdigit(input[i]) || input[i] == '.')
		{
			std::string num = "";

			while (i < input.size() && (isdigit(input[i]) || input[i] == '.'))
			{
				num += input[i];
				i++;
			}
			i--;

			if (num.find('.') != std::string::npos) { numbers.push_back(std::stof(num)); }

			else { numbers.push_back(std::stoi(num)); }
		}
		else
		{
			std::cout << "Invalid input. Exiting Program..." << std::endl;
			exit(1);
		}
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
		if (numbers[i] == (int)numbers[i])
			std::cout << numbers[i] << ".0 ";
		else
			std::cout << numbers[i] << " ";
	}
	std::cout << "\nThe sorted numbers are: \n";
	sort(numbers);
	for (int i = 0; i < numbers.size(); ++i)
	{
		if (numbers[i] == (int)numbers[i])
			std::cout << numbers[i] << ".0 ";
		else
			std::cout << numbers[i] << " ";
	}

	char ans;
	std::cout << "\nDo you want to sort more numbers? (y/n): ";
	std::cin >> ans;
	if (ans == 'y' || ans == 'Y')
	{
		if (isFloat())
		{
			std::vector<float>* newNumbers = new std::vector<float>();
			ask(*newNumbers);
			delete newNumbers;
		}
		else
		{
			std::vector<int>* newNumbers = new std::vector<int>();
			ask(*newNumbers);
			delete newNumbers;
		}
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

	if (isFloat())
	{
		std::vector<float>* numbers = new std::vector<float>(); // needed to do this because of the fuckass thing i made.
		ask(*numbers);
		delete numbers;
	}
	else
	{
		std::vector<int>* numbers = new std::vector<int>(); // same here.
		ask(*numbers);
		delete numbers;
	}


	return 0;
}
