#include<iostream>


std::string input;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input;

    int ans = 0;
    std::string tmp;
    for(int i = 0; i < input.size(); i++)
    {
        if((input[i] - '0') >= 0 && (input[i] - '0') <= 9)
        {
            tmp += input[i];
        }else
        {
            if(tmp.size() != 0)
            {
                ans += std::atoi(tmp.c_str());
                tmp = "";
            }
        }
    }

    if(tmp.size() != 0)
    {
        ans += std::atoi(tmp.c_str());
    }

    std::cout << ans;
}