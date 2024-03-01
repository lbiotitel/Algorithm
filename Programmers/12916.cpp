#include <string>
#include <iostream>
#include<algorithm>
using namespace std;

bool solution(string s)
{
    bool answer = true;
    int y = 0;
    int p = 0;
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == 'y' || s[i] == 'Y')y++;
        if(s[i] == 'p' || s[i] == 'P')p++;
    }

    return y == p;
}