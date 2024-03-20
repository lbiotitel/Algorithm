#include <string>
#include <vector>
#include<map>
#include<iostream>
using namespace std;

#define DIV 1000000007
map<int,int> m;
int dp[101][101] = {0,};


int solution(int m, int n, vector<vector<int>> puddles) {
    int answer = 0;

    for(auto data:puddles)
    {
        dp[data[1] - 1][data[0] - 1] = -1;
    }
        
    for(int i = 0; i < m; i++)
    {
        if(dp[0][i] == -1)break;
        dp[0][i] = 1;
    }
    
    for(int i = 0; i < n; i++)
    {
        if(dp[i][0] == -1)break;
        dp[i][0] = 1;
    }
    
    
    for(int i = 1; i < n; i++)
    {
        for(int j = 1; j < m; j++)
        {
            if(dp[i][j] == -1)continue;
            dp[i][j] = (max(dp[i - 1][j],0) + max(dp[i][j - 1],0)) % DIV;
        }
    }

    
    return dp[n - 1][m - 1] % DIV;
}