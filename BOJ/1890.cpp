#include<iostream>


int N;
long long map[101][101];
long long dp[101][101];


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)for(int j = 0; j < N; j++)std::cin >> map[i][j];

    dp[0][0] = 1;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(dp[i][j] == 0)continue;
            if(i == N - 1 && j == N - 1)break;
            int down = i + map[i][j];
            int right = j + map[i][j];

            if(down < N)dp[down][j] = dp[down][j] + dp[i][j];
            if(right < N)dp[i][right] = dp[i][right] + dp[i][j];
        }
    }

    std::cout << dp[N-1][N-1];
}