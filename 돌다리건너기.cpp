#include<iostream>
#include<algorithm>

int arr[46];
int dp[46];
int N;


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 1; i <= N; i++)std::cin >> arr[i];

    dp[1] = arr[1];
    dp[2] = arr[2];

    for(int i = 3; i <= N+1; i++)
    {
        dp[i] = std::min(dp[i-1],dp[i-2]) + arr[i];
    }

    std::cout << dp[N+1];
}