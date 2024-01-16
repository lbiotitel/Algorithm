#include<iostream>
#include<string>
#include<stack>
using namespace std;

std::stack<char> _stack;
int N;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    int ans = 0;

    for(int i = 0; i < N; i++)
    {
    string input;
    cin >> input;

        for(int i = 0; i < input.size(); i++)
        {
            if(i == 0)
            {
                _stack.push(input[i]);
                continue;
            }else{
                if(!_stack.empty())
                {
                    if(_stack.top() == input[i])
                    {
                        _stack.pop();
                    }else{
                        _stack.push(input[i]);
                    }
                }else _stack.push(input[i]);
            }
        }

        if(_stack.empty())ans++;
        while(!_stack.empty())_stack.pop();
    }

    cout << ans;
}