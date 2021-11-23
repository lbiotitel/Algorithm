#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
#include<string>

int N,M;
int br[11];
std::map<int,int> map;
int ans = 10000000;


bool check(int number)
{
    int tmp = number;
    if(tmp == 0)
    {
        if(map.find(tmp) != map.end())
        {
            return false;
        }  
    }
    while(tmp != 0)
    {
        int parsing = tmp % 10;
        tmp /= 10;
        if(map.find(parsing) != map.end())
        {
            return false;
        }
    }

    return true;
}

int main()
{
    std::cin >> N >> M;

    for(int i = 0; i < M; i++)
    {
        int input;
        std::cin >> input;
        map.insert({input,1});
    }

    int ans2 = std::abs(N - 100);

    for(int i = 0; i <= 1000000; i++)
    {
        if(check(i))
        {
            std::string tmp = std::to_string(i);
            int plus = tmp.size();
            int diff = std::abs(i - N) + plus;
            if(ans > diff)
            {
                ans = std::min(ans,diff);
            }
        }
    }

    if(ans > ans2)
    {
        std::cout << ans2 << "\n";
        return 0;
    }
    std::cout << ans << "\n";
}