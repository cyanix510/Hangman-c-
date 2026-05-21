#ifndef asscending
#define asscending
#include <iostream>
#include <string>
int getIndex(const std::string& s, char se)
{
    int size = s.size();
    for (int i = 0; i < size; ++i)
    {
        if (se == s[i])
        {
            return i;
        }
    }
    return -1;
}
const char findLargest (std::string& a)
{
    char largest {a[0]};
    for (int i = 0; i < a.size(); ++i)
    {
         if (largest < a[i])
         {
             largest = a[i];
         }
    }
    return largest;
}

void swap (char& a, char& b)
{
     const char c = a;
     a = b;
     b = c;
}

void remove (std::string& s, int a)
{
    for (int i = 1; i <= a; i++)
    {
        s.pop_back();
    }
}

void arrangeAlphabetically (std::string& s)
{
     const int& realLength = s.size()-1;
     std::string duplicate {s};
     for (int size = s.size()-1 ; -1 != size; size--)
     {
         duplicate = s;
         remove(duplicate, (realLength-size));
         swap(s[getIndex(s, findLargest(duplicate))], s[size]);
     }
}    
#endif
     