#include<iostream>
#include<stack>
#include<vector>
#include<string>
using namespace std;



int T;

bool solve(const string& str)
{
    stack<char> s;

    for(int i = 0; i < str.size(); i++)
    {
        if(str[i] == '(')s.push('(');
        else
        {
            if(!s.empty() && s.top() == '(')
            {
                s.pop();
            }else{
                return false;
            }
        }       
    }

    if(s.size() != 0)return false;

    return true;
}

void input()
{
    cin >> T;

    for(int i = 0; i < T; i++)
    {
        string input; cin >> input;
        if(solve(input))
            cout << "YES\n";
        else 
            cout << "NO\n";
    }
}

int main()
{
    input();
}