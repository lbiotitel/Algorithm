#include <string>
#include <vector>
#include<stack>
#include<iostream>

using namespace std;

//그냥 설명대로 만들면 될 거 같은데

bool IsValid(string p)
{
    stack<char> s;
    
    for(int i = 0; i < p.size(); i++)
    {
        if(p[i] == '(')
            s.push('(');
        else
        {
            if(!s.empty() && s.top() == '(')
                s.pop();
            else
                return false;
        }
    }
    
    if(!s.empty())
        return false;
    return true;
}

string solve(string p)
{
    if(p == "")return "";

    //u와 v로 나누어야한다. 일단 u에 최대한 괄호의 짝이 맞아야함 나머지는 v
    int curOpenCnt = 0;
    int curClosedCnt = 0;
    int slice = 0;
    for(slice = 0; slice < p.size(); slice++)
    {
        if(p[slice] == '(')curOpenCnt++;
        if(p[slice] == ')')curClosedCnt++;
        if(curOpenCnt != 0 && curClosedCnt != 0 && curOpenCnt == curClosedCnt)break;
    }
    
    //u v로 쪼개기
    string u = p.substr(0,slice + 1);
    string v = p.substr(slice + 1);
    
    //u가 올바른 문자열이면 v에 대해 수행
    if(IsValid(u))return u += solve(v);  
    
    //u가 올바른 괄호 문자열이 아니라면
    string tmp = "(" + solve(v) + ")";
    //괄호방향 뒤집기
    string rU;
    for(int i = 1; i < u.size() - 1; i++)
    {
        if(u[i] == '(')rU += ')';
        else if(u[i] == ')')rU += '(';
    }
    tmp += rU;
    return tmp;
}

string solution(string p) {
    string answer = "";
    
    answer = solve(p);
    
    return answer;
}