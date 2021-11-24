#include<iostream>
#include<algorithm>


int T;

int main()
{
    std::cin >> T;

    for(int i = 0; i < T; i++)
    {
        int N;
        std::cin >> N;
        int arr[2][100001];
        int dp[2][100001];
        for(int row = 0; row < 2; row++)
        {
            for(int col = 0; col < N; col++)
            {
                std::cin >> arr[row][col];
            }
        }

        dp[0][0] = arr[0][0];
        dp[1][0] = arr[1][0];
        dp[1][1] = dp[0][0] + arr[1][1];
        dp[0][1] = dp[1][0] + arr[0][1];

        for(int j = 2; j < N; j++)
        {
            dp[0][j] = std::max(dp[1][j-1] + arr[0][j],std::max(dp[1][j-2],dp[0][j-2])+arr[0][j]);
            dp[1][j] = std::max(dp[0][j-1] + arr[1][j],std::max(dp[1][j-2],dp[0][j-2])+arr[1][j]);
        } 

        int max = 0;
        for(int col = 0; col < N; col++)
        {
            max = std::max(max,std::max(dp[0][col],dp[1][col]));
        }

        std::cout << max << "\n";
    }
}