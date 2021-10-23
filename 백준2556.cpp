#include<iostream>
#include<algorithm>

int N;
int arr[10001];
int dp[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 1; i <= N; i++)std::cin >> arr[i];

    if(N == 1)
    {
        std::cout << arr[1];
        return 0;
    }else if(N == 2)
    {
        std::cout << arr[1] + arr[2];
        return 0;
    }

    dp[1] = arr[1];
    dp[2] = arr[1] + arr[2];

    for(int i = 3; i <= N; i++)
    {
        dp[i] = std::max(dp[i-3]+arr[i]+arr[i-1],arr[i]+dp[i-2]);
        dp[i] = std::max(dp[i],dp[i-1]);
    }

    int ans = 0;
    for(int j = 1; j <= N; j++)
    {
        ans = std::max(ans,dp[j]);
    }

    std::cout << ans;
}