#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
class Game {
    private:
        int input {};
    public:
        Game (int input) : input {input} {}
        Game () : input (0){}
        virtual ~Game() = default;

    int getRandomNumber_v1() {
        static bool seed_initialized = false;
        if (!seed_initialized) {
            std::srand(std::time(0));
            seed_initialized = true;
        }
        int min = 1;
        int max = 100;
        int randomNumber {};
        return randomNumber = (std::rand() % (max - min + 1) + min);
    }
    int getRandomNumber() {
        return  std::rand() % 100 + 1;
    }

    std::string giveHint (int number, int guess) {
        int diff = std::abs(guess - number);

        if (diff == 0)       return "Right";
        else if (diff <= 10) return "Hot";
        else                 return "Cold";
    }
    void runGuess () {
        int secretNumber = getRandomNumber();
        int user_guess {};

        while (secretNumber != user_guess) {
            std::cout << "Enter a number between 1 and 100: ";
            std::cin >> user_guess;
            std::string hint = giveHint(secretNumber, user_guess);
            if (hint == "Right") {
                std::cout << "You guessed it Right!" << std::endl;
                break;
            } else {
                std::cout << hint << std::endl;
            }
        }
    }
};

int main() {
    Game game;
    game.runGuess();
    return 0;
}