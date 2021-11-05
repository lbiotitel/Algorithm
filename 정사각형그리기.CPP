#include<iostream>
#include<algorithm>

int map[1001][1001];
int dp[1001][1001];
int square[1001];
int N,M;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j+1] = input[j]-'0';
        }
    }

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            if(map[i][j] == 1){
                dp[i][j] = std::min(dp[i][j-1],std::min(dp[i-1][j],dp[i-1][j-1])) + 1;
            }
        }
    }

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            if(dp[i][j] != 0)
            {
                int t = dp[i][j];
                for(int i = 1; i <= t; i++)
                {
                    square[i]++; 
                }
            }
        }
    }

    for(int i = 1; i < 1001; i++)
    {
        if(square[i] == 0)continue;
        std::cout << i << " " << square[i] << "\n";
    }
}