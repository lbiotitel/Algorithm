#include<iostream>
#include<algorithm>

int arr[300001];
int dp[300001];
int N;
int ans = 0;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 1; i <= N; i++)std::cin >> arr[i];

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            dp[i] = std::max(dp[i-j] + arr[j],dp[i]);
        }
        ans = std::max(dp[i],ans);
    }

    std::cout << ans;
}