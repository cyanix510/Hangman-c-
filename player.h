#ifndef player
#define player
#include <string>
#include "arrangeAsscending.h"
#include "stringFormatting.h"

class Player
{
  public:
    int lives{6};
    std::string name{"???"};
    std::string wrongGuesses{};

    void drawPluses()
    {
        for (int i = 1; i <= lives; ++i)
        {
            std::cout << "+";
        }
        arrangeAlphabetically(wrongGuesses);
        std::cout << wrongGuesses;
    }

    void takeName()
    {
        std::cout << "Enter your good name: ";
        std::getline (std::cin >> std::ws, name);
    }

    char enterWord(std::string &guessedList, std::string &word, std::string &wordGuessed)
    {
        char a{};
        bool check = true;
        while (true)
        {
            std::cout << std::endl;
            if (check or isConsist(guessedList, a))
            {
                {
                    std::cout << name << ", "
                              << "enter a alphabet.                                      ";
                    drawPluses();
                    std::cout << ":   ";
                    std::cin >> a;
                }
                
                if (isConsist(word, a) and !isConsist(guessedList, a))
                {
                    replace(wordGuessed, word, a);
                    std::cout << "Whoa!! correct!!";
                }
                else if (isConsist(guessedList, a) == false)
                {
                    lives -= 1;
                    wrongGuesses += a;
                    std::cout <<"Better luck next time!";
                }
                check = false;
            }
            else
            {
                return a;
                break;
            }
        }
    }
};

#endif