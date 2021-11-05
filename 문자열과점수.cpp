#include<iostream>
#include<algorithm>

std::string a;
std::string b;
int score[3];
int dp[3001][3001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 3; i++)std::cin >> score[i];

    std::cin >> a >> b;

    dp[0][0] = 0;
    for(int i = 1; i <= b.size(); i++)
    {
        dp[0][i] = dp[0][i-1] + score[1];
    }

    for(int i = 1; i <= a.size(); i++)
    {
        dp[i][0] = dp[i-1][0] + score[1];
    }

    for(int i = 1; i <= a.size(); i++)
    {
        for(int j = 1; j <= b.size(); j++)
        {
            if(a[i-1] == b[j-1])
            {
                dp[i][j] = dp[i-1][j-1] + score[0];
            }
            else{
                dp[i][j] = std::max(dp[i][j-1] + score[1],
                std::max(dp[i-1][j] + score[1],
                std::max(dp[i-1][j-1] + score[2], dp[i-1][j-1] + score[1]*2)));
            }
        }
    }

    std::cout << dp[a.size()][b.size()];
}