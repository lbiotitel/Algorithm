#include<iostream>
#include<algorithm>
#include<vector>

int N;
int dp[1000001];
std::vector<int> ans;


void find(int num)
{
    if(num == 1)
    {
        std::cout << "1";
        return;
    }

    std::cout << num << " ";
    find(ans[num]);
}

int main()
{
    std::cin >> N;

    dp[1] = 0;
    ans.push_back(0);
    ans.push_back(0);
    for(int i = 2; i <= N; i++)
    {
        dp[i] = dp[i-1] + 1;
        int node = i - 1;
        if(i % 2 == 0 && dp[i] > dp[i/2] + 1)
        {
            dp[i] = dp[i/2]+1;
            node = i / 2;
        }
        if(i % 3 == 0 && dp[i] > dp[i/3] + 1)
        {
            dp[i] = dp[i/3] + 1;
            node = i / 3;
        }
        ans.push_back(node);
    }


    std::cout << dp[N] << "\n";

    find(N);
}