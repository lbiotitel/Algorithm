#include<iostream>
#include<vector>
#include<math.h>
#include<limits.h>
#include<algorithm>

std::vector<std::pair<long long, long long>> ans;
std::string A, B;
int X;

long long calc(std::string input, int num)
{
    int max = -1;
    for(int i = 0; i < input.size(); i++)
    {
        if (input[input.size()-i-1] - '0' >= 0 && input[input.size() - i - 1] - '0' <= 9)
        {
            max = std::max(max,input[input.size()-i-1] - '0');
        }
        else {
            max = std::max(max,(input[input.size() - i - 1] - 'a' + 10));
        }
    }

    if(max >= num)return -1;

    long long res = 0;
    for (int i = 0; i < input.size(); i++)
    {
        if (input[input.size()-i-1] - '0' >= 0 && input[input.size() - i - 1] - '0' <= 9)
        {
            res += (input[input.size() - i - 1] - '0') * std::pow(num, i);
        }
        else {
            res += (input[input.size() - i - 1] - 'a' + 10) * std::pow(num, i);
        }
    }

    return res;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> A >> B;

    for(int i = 2; i <= 36; i++)
    {
        for(int j = 2; j <=36; j++)
        {
            long long tmp1 = calc(A,i);
            long long tmp2 = calc(B,j);

            if(tmp1 == tmp2 && i != j && tmp1 != -1 && tmp2 != -1)
            {
                if(tmp1 < 0)
                {
                    std::cout << "Impossible";
                    return 0;
                }
                X = tmp1;
                ans.push_back({i,j});
            }
        }
    }


    if(ans.size() == 0)
    {
        std::cout << "Impossible";
    }
    else if(ans.size() == 1){
        std::cout << X << " ";
        std::cout << ans[0].first << " " << ans[0].second;
        return 0;
    }else if(ans.size() > 1)
    {
        std::cout << "Multiple";
        return 0;
    }

}