#include<iostream>
#include<algorithm>


int N;
int arr[100001];
int dp[100001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin >> arr[i];

    dp[0] = arr[0];
    for(int i = 1; i < N; i++)
    {
        dp[i] = std::max(arr[i],dp[i-1]+arr[i]);
    }


    int ans = -10000000;
    for(int i = 0; i < N; i++)
    {
        ans = std::max(dp[i],ans);
    }
    

    std::cout << ans;
}