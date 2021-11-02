#include<iostream>
#include<algorithm>

int N;
int map[21][21];
int dp[21][21];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)for(int j = 0; j < N; j++)std::cin >> map[i][j];

    dp[0][0] = map[0][0];
    for(int i = 1; i < N; i++)
    {
        dp[0][i] = dp[0][i-1] + map[0][i];
    }

    for(int i = 1; i < N; i++)
    {
        dp[i][0] = dp[i-1][0] + map[i][0];
    }

    for(int i = 1; i < N; i++)
    {
        for(int j = 1; j < N; j++)
        {
            dp[i][j] = std::min(dp[i-1][j],dp[i][j-1]) + map[i][j];
        }
    }

    std::cout << dp[N-1][N-1];
}