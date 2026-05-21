#ifndef stringFormat
#define stringFormat
#include <vector>
#include <string>

bool isConsist (const std::string& word, const char& c)
{
    for (const char& a : word)
    {
        if (a == c)
        {
            return true;
        }
    }
    return false;
}

void replace (std::string& wordGuessed, std::string& word, char& c)
{
    std::vector<int> indexList {};
    indexList.reserve(4);
    int index {};
    for (const char& a : word)
    {
        if (a == c)
        {
            indexList.push_back(index);
        }
        index++;
    }
    
    for (int& a : indexList)
    {
        wordGuessed[a] = word[a];
    }
}

#endif