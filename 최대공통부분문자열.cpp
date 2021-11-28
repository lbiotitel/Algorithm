#include<iostream>
#include<algorithm>


std::string a,b;
int dp[1001][1001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> a >> b;

    for(int i = 1; i <= a.size(); i++)
    {
        for(int j = 1; j <= b.size(); j++)
        { 
            if(a[i-1] == b[j-1])dp[i][j] = dp[i-1][j-1] + 1;
            else dp[i][j] = std::max(dp[i-1][j],dp[i][j-1]);
        }
    }

    std::cout << dp[a.size()][b.size()];
}