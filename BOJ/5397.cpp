#include <iostream>
#include <string>
#include <stack>
#include <algorithm>

int T;

std::string solve(std::string &input)
{
    std::stack<char> res;
    std::string tmp = "";
    for (int i = 0; i < input.size(); i++)
    {
        if (input[i] != '<' && input[i] != '>' && input[i] != '-')
        {
            res.push(input[i]);
            continue;
        }

        if (res.size() != 0 && input[i] == '<')
        {
            tmp += res.top();
            res.pop();
        }
        else if (input[i] == '>')
        {
            if (tmp.size() != 0)
            {
                res.push(tmp[tmp.size() - 1]);
                tmp.pop_back();
            }
        }
        else if (res.size() != 0 && input[i] == '-')
        {
            res.pop();
        }
    }

    if (tmp.size() != 0)
    {
        for (int i = tmp.size() - 1; i >= 0; i--)
        {
            res.push(tmp[i]);
        }
        tmp = "";
    }

    std::string resString = "";
    while (!res.empty())
    {
        resString += res.top();
        res.pop();
    }

    std::reverse(resString.begin(), resString.end());
    return resString;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> T;

    for (int i = 0; i < T; i++)
    {
        std::string input;
        std::cin >> input;

        std::cout << solve(input) << "\n";
    }
}