#include <iostream>
#include<string>
#include<stack>
using namespace std;


//무언가를 짝지어야할때는 스택을 사용하는 것이 도움이 된다.
//알파벳을 0번째 인덱스부터 하나하나 push한다 이 push가 이루어질때
//스택의 가장 위에 자신과같은 알파벳이 있으면 pop을 한다.
//위의 상황을 반복한다

bool solve(string s)
{
    stack<char> ss;
    
    for(int i = 0; i < s.size(); i++)
    {
        if(!ss.empty() && ss.top() == s[i])
        {
            ss.pop();
        }else ss.push(s[i]);
    }
    
    if(!ss.empty())return false;
           
    return true;
}

int solution(string s)
{

    return solve(s);
}