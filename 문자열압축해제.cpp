#include<iostream>
#include<algorithm>

std::string input;
std::string ans;

using namespace std;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input;

    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == '(')
        {
            int t = 1;
            std::string parsing;
            for(int j = i - 1; j >= 0; j--)
            {
                if(input[j] == ')')break;
                parsing += input[j];
            }
            reverse(parsing.begin(),parsing.end());
            t = std::max(std::atoi(parsing.c_str()),t);

            std::string tmp;
            for(int j = i+1; j < input.size(); j++)
            {
                if(input[j] == ')')break;
                tmp += input[j];
            }

            for(int i = 0; i < t; i++)
            {
                ans += tmp;
            }
        }
    }


    std::cout << ans;
}