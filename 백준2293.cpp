#include<iostream>

int N, K;
int arr[101];
int dp[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> K;

    for (int i = 1; i <= N; i++)
    {
        std::cin >> arr[i];
    }

    dp[0] = 1;

    for (int i = 1; i <= N; i++)
    {
        int coin = arr[i];
        for (int j = coin; j <= K; j++)
        {
            dp[j] += dp[j-coin];
        }
    }

   
    std::cout << dp[K];

}