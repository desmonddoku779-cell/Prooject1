#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    // Seed the random number generator
    std::srand(static_cast<unsigned int>(std::time(0)));

    // Generate a secret number between 1 and 100
    int secretNumber = std::rand() % 100 + 1;
    int playerGuess = 0;

    std::cout << "Welcome to the Number Guessing Game!" << std::endl;
    std::cout << "I'm thinking of a number between 1 and 100." << std::endl;

    // Loop until the player guesses the correct number
    while (playerGuess != secretNumber)
    {
        std::cout << "Enter your guess: ";
        std::cin >> playerGuess;

        if (playerGuess > secretNumber)
        {
            std::cout << "Too High!" << std::endl;
        }
        else if (playerGuess < secretNumber)
        {
            std::cout << "Too Low!" << std::endl;
        }
        else
        {
            std::cout << "Congratulations! You guessed the secret number." << std::endl;
        }
    }

    return 0;
}
