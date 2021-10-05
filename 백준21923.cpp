#include<iostream>
#include<algorithm>

int N,M;
long dp1[1001][1001];
long dp2[1001][1001];
long arr[1001][1001];


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            std::cin >> arr[i][j];
        }
    }

    dp1[N][1] = arr[N][1];

    for(int i = 2; i <= M; i++)dp1[N][i] = dp1[N][i-1] + arr[N][i];
    for(int i = N-1; i >= 0; i--)dp1[i][1] = dp1[i+1][1] + arr[i][1];


    dp2[N][M] = arr[N][M];
    for(int i = M-1; i >= 1; i--)dp2[N][i] = dp2[N][i+1] + arr[N][i];
    for(int i = N-1; i >= 1; i--)dp2[i][M] = dp2[i+1][M] + arr[i][M];

    for(int i = N-1; i >= 1; i--)
    {
        for(int j = 2; j <= M; j++)
        {
            dp1[i][j] = std::max(dp1[i+1][j],dp1[i][j-1]) + arr[i][j];
        }
    }

    for(int i = N-1; i >= 1; i--)
    {
        for(int j = M-1; j >= 1; j--)
        {
            dp2[i][j] = std::max(dp2[i+1][j],dp2[i][j+1]) + arr[i][j];
        }
    }

    long ans = -1000000000;
    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            ans = std::max(dp1[i][j]+dp2[i][j],ans);
        }
    }
    
    std::cout << ans;
}