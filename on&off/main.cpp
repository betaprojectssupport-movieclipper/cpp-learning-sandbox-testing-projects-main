#include <iostream>
#include <cstdlib>

void printWin(bool enabled)
{
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 20; j++)
		{
			if (enabled) std::cout << "#";
			else std::cout << ".";
		}
		std::cout << "\n";
	}
}


int main()
{
	bool enabled = false;

	while (true)
	{
		printWin(enabled);
		std::cin.get();
		switch (enabled)
		{
		case true:
			enabled = false;
			break;
		case false:
			enabled = true;
			break;
		}
#ifdef _WIN32
		std::system("cls");
#else
		std::system("clear");
#endif
	}
}
