#include<string>
#include <iostream>
#include<stack>
using namespace std;

stack<char> ss;

bool solution(string s)
{
    bool answer = true;

    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == '(')ss.push(s[i]);
        else if(s[i] == ')')
        {
            if(!ss.empty() && ss.top() == '(')
            {
                ss.pop();            
            }else{
                return false;
            }
        }
    }
    
    if(ss.empty())return true;
    
    return false;
}