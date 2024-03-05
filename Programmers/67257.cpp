#include <string>
#include <vector>
#include<algorithm>
#include<cctype>
#include<queue>
#include<iostream>
using namespace std;
//숫자와 연산자를 따로 파싱한다.
//연산자만 따로 저장해 모든 경우의 수로 연산자의 위치를 바꾸어본다.
//다 바꾸고 나면 만들어진 연산자의 순서대로 계산한다.
typedef long long ll;

vector<char> oper = {'*','-','+'};
int visited[3] = {0,};
vector<ll> number;
ll res = 0; 


string parsingOper(string& expression)
{
    string res = "";
    for(int i = 0; i < expression.size(); i++)
    {
        if(expression[i] == '*' || expression[i] == '-' || expression[i] == '+')
            res += expression[i];
    }
    
    return res;
}

ll calc(string& expression, vector<char> operOrder)
{
    ll r;
    vector<ll> copy;
    for(int i = 0; i < number.size(); i++)copy.push_back(number[i]);
    string str = parsingOper(expression);

    for(int i = 0; i < operOrder.size(); i++)
    {
        for(int j = 0; j < str.size(); j++)
        {
            if(operOrder[i] == str[j])
            {   
                ll a = number[j];
                ll b = number[j + 1];
                ll res;
                if(operOrder[i] == '*')
                    res = a * b;
                else if(operOrder[i] == '+')
                    res = a + b;
                else if(operOrder[i] == '-')
                    res = a - b;
                number.erase(number.begin()+j);
                str.erase(str.begin() + j);
                number[j] = res;
                j-=1;
            }
        }
    }
    r = number[0];
    number.clear();
    for(int i = 0; i < copy.size(); i++)number.push_back(copy[i]);
    
    return r;
}

void recur(int depth,string& expression,vector<char> operOrder)
{
    if(depth == oper.size())
    {
        ll r = abs(calc(expression,operOrder));
        if(res < r)
        {
            res = r;
        }
        return;
    }
    
    for(int i = 0; i < oper.size(); i++)
    {
        if(visited[i]  == 0)
        {
            visited[i] = 1;
            operOrder.push_back(oper[i]);
            recur(depth+1,expression,operOrder);
            operOrder.pop_back();
            visited[i] = 0;
        }
    }
}

void parsing(string& expression)
{
    string num;
    for(int i = 0; i < expression.size(); i++)
    {
        if(expression[i] == '*' || expression[i] == '-' || expression[i] == '+')
        {
            number.push_back(atoi(num.c_str()));
            num = "";
        }else{
            num += expression[i];
        }
    }
    
    number.push_back(atoi(num.c_str()));
}

long long solution(string expression) {
    
    vector<char> operOrder;
    parsing(expression);
    recur(0,expression,operOrder);
    
    
    return res;
}