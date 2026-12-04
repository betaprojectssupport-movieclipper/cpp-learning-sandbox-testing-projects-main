#include <iostream>
#include <random>

static bool askNcheck(int answer)
{
	int guess;
	std::cout << "Where am I? ";
	std::cin >> guess;

	if (guess == answer) { std::cout << "You found me! I was hiding at " << answer << "!\n"; return true; }
	else if (guess < answer) { std::cout << "Nope! I'm hiding somewhere higher than " << guess << ".\n"; return false; }
	else if (guess > answer) { std::cout << "Nope! I'm hiding somewhere lower than " << guess << ".\n"; return false; }
	else { std::cout << "That's not a valid number. Please enter a number between 1 and 1000.\n"; return false; }
}

void play()
{
	std::random_device rd;
	int answer = rd() % 1000 + 1;
	while (true)
	{
		if (askNcheck(answer)) { std::cout << "\nCongratulations! You found me!\n"; break; }
	}
}

int main()
{
	std::cout << "Welcome to Hide & Seek!\n";
	std::cout << "I am hiding somewhere in the numbers from 1 to 1000!\n";
	std::cout << "Good Luck finding me!\n\n";
	play();

	char playAgain;
	std::cout << "Do you want to play again? (y/n): ";
	std::cin >> playAgain;
	if (playAgain != 'y' && playAgain != 'Y'){  std::cout << "Thanks for playing! Goodbye!\n"; }
	else if (playAgain == 'y' || playAgain == 'Y') { play(); }
	else { std::cout << "Invalid input. Please enter 'y' or 'n'.\n"; }
}
