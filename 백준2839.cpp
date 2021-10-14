#include<iostream>
#include<algorithm>

int N;
int ans = 1000000000;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i <= 2000; i++)
    {
        for(int j = 0; j <= 1000; j++)
        {
            if(3*i + 5*j == N)
            {
                ans = std::min(i+j,ans);
            }
        }
    }


    if(ans == 1000000000)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}