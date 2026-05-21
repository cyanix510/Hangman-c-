#include <iostream>
#include <string>
#include <string_view>
#include "player.h"
#include "arrangeAsscending.h"
#include "random.h"

std::string returnDash (const std::string_view& word)
{
    std::string result{};
    for ([[maybe_unused]]const char& a : word)
    {
        result = result + "_";
    }
    return result;
}

class Data
{
    
private:
    std::string_view wordList[10] {"fan", "television", "petrichor", "meticulous", "elegant", "nutrituous", "protein", "rain", "nine", "stamina"};
    std::string word {static_cast<std::string>(wordList[Random::get(0,9)])};
    std::string wordGuessedCorrect {returnDash(word)};
    std::string alphabetsGuessed {"?"};
    Player playerList[2] {};
    bool isContinue{true};
public:
    void start()
    {
        for (Player& localPlayer : playerList){
        std::cout << std::endl;
        localPlayer.takeName();
        }
        while (isContinue)
        {
            std::cout << std::endl;
            //
            if (playerList[0].lives == 0)
            {
                std::cout << "Congrats!!! " << playerList[1].name << " you won!!!!";
                isContinue = false;
                break;
            }
            else if (playerList[1].lives == 0)
            {
                std::cout << "Congrats!!! " << playerList[0].name << " you won!!!!";
                isContinue = false;
                break;
            }
            //
            for (Player& localPlayer : playerList)
            {
                std::cout << wordGuessedCorrect << std::endl;
                alphabetsGuessed += localPlayer.enterWord (alphabetsGuessed, word, wordGuessedCorrect);
                std::cout <<    std::endl;
                std::cout <<    std::endl;
            }
        }
    }
};
