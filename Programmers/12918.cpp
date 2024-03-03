#include <string>
#include <vector>
#include<cctype>
using namespace std;

bool checkSize(string &s)
{
    if(s.size() == 4 || s.size() == 6)
        return true;
    
    return false;
}

bool checkAlpha(string& s)
{
    for(int i = 0; i < s.size(); i++)
    {
        if(isalpha(s[i]))
            return false;
    }
    
    return true;
}
    

bool solution(string s) {
    if(checkSize(s) && checkAlpha(s))
        return true;
    return false;
}