#include<iostream>
#include<algorithm>

int N;
long long arr[100001];
long long sum[100001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 1; i <= N; i++)
    {
        std::cin >> arr[i];
        sum[i] = sum[i-1] + arr[i];
    }
    long long ans = 0;

    for(int i = 2; i < N; i++)
    {
        ans = std::max(ans,sum[N]-arr[1]-arr[i]+sum[N]-sum[i]);
    }
    for(int i = 2; i < N; i++)
    {
        ans = std::max(ans,sum[N]-arr[N]-arr[i]+sum[i-1]);
    }
    for(int i = 2; i < N; i++)
    {
        ans = std::max(ans,sum[i]-arr[1]+sum[N]-sum[i-1]-arr[N]);
    }
    
    std::cout << ans;
}