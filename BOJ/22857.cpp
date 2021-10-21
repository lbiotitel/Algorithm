#include<iostream>
#include<algorithm>

int N,K;
int arr[50001];
int dp[50001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> K;

    for(int i = 0; i < N; i++)std::cin >> arr[i];


    for(int i = 0; i < N; i++)
    {
        int count = 0;
        int odd = K;
        for(int j = i; j >=0; j--)
        {
            if(arr[j] % 2 == 0)
            {
                count++;
            }else{
                odd--;
            }
            if(odd == -1)
            {
                odd = K;
                break;
            }
        }
        dp[i] = count;
    }

    int ans = -1;
    for(int i = 0; i < N; i++)
    {
        ans = std::max(dp[i],ans);
    }

    std::cout << ans;
}