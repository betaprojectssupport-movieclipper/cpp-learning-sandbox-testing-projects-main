#include <iostream>
#include <ctime>
#include <cstdlib>

struct points
{
	int playerPoints = 0;
	int tempPpoints = 0;
	int tempApoints = 0;
	int AIpoints = 0;
};

static int pRoll(int& point)
{
	std::cout << "Press enter to roll the dice...";
	std::cin.get();
	return point = rand() % 6 + 1;
}
static int aRoll(int& point)
{
	std::cout << "AI is rolling..." << std::endl;
	return point = rand() % 6 + 1;
}
int main()
{
	srand(static_cast<unsigned int>(time(0)));
	points game;
	std::cout << "Welcome to the game of craps!" << std::endl;
	while(true)
	{
		if (game.playerPoints >= 50 && game.AIpoints >= 50)
		{
			std::cout << "It's a tie!" << std::endl;
			break;
		}
		else if(game.playerPoints >= 50)
		{
			std::cout << "You win!" << std::endl;
			break;
		}
		else if(game.AIpoints >= 50)
		{
			std::cout << "AI wins!" << std::endl;
			break;
		}
		game.playerPoints += pRoll(game.tempPpoints);
		std::cout << "You rolled a " << game.tempPpoints << std::endl << "Your points: " << game.playerPoints << std::endl;
		game.AIpoints += aRoll(game.tempApoints);
		std::cout << "AI rolled a: " << game.tempApoints << std::endl << "AI points: " << game.AIpoints << "\n\n";
	}
	std::cout << "Game over!" << std::endl;
	std::cout << "Your points: " << game.playerPoints << std::endl;
	std::cout << "AI points: " << game.AIpoints << std::endl;
	std::cout << "Press enter to exit...";
	std::cin.get();
}
