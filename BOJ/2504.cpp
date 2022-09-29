#include<iostream>
#include<string>
#include<stack>


int solve(std::string input)
{
    int ans = 0;
    int tmp = 1;
    std::stack<char> stack;
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == '(')
        {
            tmp *= 2;
            stack.push('(');
        }else if(input[i] == '[')
        {
            tmp *= 3;
            stack.push('[');
        }
        if(input[i] == ')')
        {
            if(!stack.empty() && stack.top() == '(')
            {
                if(input[i-1] == '(')
                {
                    ans += tmp;
                }
                stack.pop();
                tmp /= 2;
            }else{
                std::cout << "0";
                exit(0);
            }
        }else if(input[i] == ']')
        {
            if(!stack.empty() && stack.top() == '[')
            {
                if(input[i-1] == '[')
                {
                    ans += tmp;
                }
                stack.pop();
                tmp /= 3;
            }else{
                std::cout << "0";
                exit(0);
            }
        }
    }

    if(!stack.empty()) return 0;
    return ans;
}

int main()
{
    std::string input;
    std::cin >> input;

    std::cout << solve(input);
}