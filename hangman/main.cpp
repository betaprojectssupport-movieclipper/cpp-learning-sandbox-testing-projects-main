#include <iostream>
#include <string>
#include <random>
#include <stdlib.h>
#include <conio.h>
// i hope this works also fucking hell sorry whoever wants to decypher this
std::string wordsFound; // i know its letters but words are shorter to write
std::string wrongWords; // i know its letters but words are shorter to write
int lives = 6;
bool hasCheckedLives = false;

const char* manStage[7] =
{
R"(  +---+
  |   |
  O   |
 /|\  |
 / \  |
      |
=========)",
R"(  +---+
  |   |
  O   |
 /|\  |
 /    |
      |
=========)",
R"(  +---+
  |   |
  O   |
 /|\  |
      |
      |
=========)",
R"(  +---+
  |   |
  O   |
 /|   |
      |
      |
=========)",
R"(  +---+
  |   |
  O   |
  |   |
      |
      |
=========)",
R"(  +---+
  |   |
  O   |
      |
      |
      |
=========)",
R"(  +---+
  |   |
      |
      |
      |
      |
=========)"
};


static void checkWin(std::string answer)
{
    int correct = 0;

    std::cout << "Word: ";
    for (int i = 0; i < wordsFound.length(); ++i) { std::cout << wordsFound[i]; }
    std::cout << "\nWrong guesses: ";
    for (int i = 0; i < wrongWords.length(); ++i) { std::cout << wrongWords[i]; }
    std::cout << "\nLives: " << lives << "\n\n";
    std::cout << "Enter a Letter: ";
    char choice = _getch();
    std::cout << choice << "\n";

    bool found = false;
    bool looseLife = false;


    for (int i = 0; i < answer.length(); ++i)
    {
        if (answer[i] == choice)
        {
            found = true;
            wordsFound[i] = choice;
            correct += 1;
        }
    }

    if (!found)
    {
        lives -= 1;
        wrongWords += choice;
        wrongWords += ", ";
    }

    if(lives > 0 && wordsFound != answer) { std::cout << manStage[lives] << std::endl; }
}

static std::string GenAnswer()
{
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(0, 9);
	int num = dist(gen);

	const char* options[10] = { "pineapple", "london", "germany", "pizza", "watermelon", "waffles", "uniform", "happiness", "destruction", "stinky" };
     
	std::string option = options[num];
	return option;
};

int main()
{
	std::string answer = GenAnswer();
    for (int i = 0; i < answer.length(); ++i) { wordsFound.append("_"); }
        
    std::cout << "WELCOME TO HANGMAN\n";
    std::cout << manStage[6] << std::endl;
    while (lives > 0)
    {
        if( lives > 0 && wordsFound != answer)
        {
            checkWin(answer);
        }
        else if(wordsFound == answer)
        {
            system("cls");
            std::cout << "The word was: " << answer << "\nYOU WIN!";
            std::cout << R"(
   +---+
   |   |
       |      \O/
       |       |
       |      / \
  =========  YOU WIN!
)" << "\n";
            std::cout << "Press Enter to exit: ";
            std::cin.get();
            exit(0);
        }
    }
    system("cls");
    std::cout << "The word was: " << answer << "\nGAME OVER!";
    std::cout << R"(
   +---+
   |   |
   O   |
  /|\  |
  / \  |
  =========  YOU LOSE!
)" << "\n";
    std::cout << "Press Enter to exit: ";
    std::cin.get();
    return 0;
}
