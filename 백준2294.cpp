#include<iostream>
#include<limits.h>
#include<algorithm>

int N,K;
int arr[101];
int dp[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> K;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    for(int i = 0; i <= K; i++)dp[i] = INT_MAX;

    dp[0] = 0;

    for(int i = 0; i < N; i++)
    {
        int coin = arr[i];
        for(int j = coin; j <= K; j++)
        {
            if(dp[j-coin] == INT_MAX)continue;
            dp[j] = std::min(dp[j-coin] + 1,dp[j]);
        }
    }

    if(dp[K] == INT_MAX){
        std::cout << "-1";
        return 0;
    }
    std::cout << dp[K];
}