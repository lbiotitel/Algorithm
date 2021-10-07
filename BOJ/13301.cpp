#include<iostream>


int N;
long long dp[81];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    if(N == 1)
    {
        std::cout << "4";
        return 0;
    }

    dp[1] = 1;
    dp[2] = 1;

    for(int i = 3; i<=N; i++)
    {
        dp[i] = dp[i-1] + dp[i-2];
    }

    std::cout << (dp[N] + dp[N-1]) * 2 + (dp[N-1] + dp[N-2]) * 2;
}