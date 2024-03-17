#include <string>
#include <vector>
#include<stack>
#include<iostream>
using namespace std;

string Rotate(string s)
{
    string res;
   
    res = s.substr(1,s.size());
    
    res += s[0];
    
    return res;
}

bool check(string s)
{
    stack<char> ss;
    
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == ']')
        {
            if(!ss.empty() && ss.top() == '[')
            {
                ss.pop();
            }else return false;
        }else if(s[i] == ')')
        {
            if(!ss.empty() && ss.top() == '(')
            {
                ss.pop();
            }else return false;
        }else if(s[i] == '}')
        {
            if(!ss.empty() && ss.top() == '{')
            {
                ss.pop();
            }else return false;
        }else{
            ss.push(s[i]);
        }
    }
    
    if(ss.empty())return true;
    return false;
}

int solution(string s) {
    int answer = 0;
    
    answer += check(s);
    for(int i = 0; i < s.size() - 1; i++)
    {
        s = Rotate(s);
        answer += check(s);
    }
    
    
    return answer;
}