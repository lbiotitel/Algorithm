#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

//dp 문제인듯 하다
//dp[n]은 n의 화폐 가치일 때 가짓 수로 정의한다.
//dp[0] = 0 dp[1] = 1 dp[2] = 2 dp[3] = 2 dp[4] = 3  dp[5] = 4;

//n이 money로 나누어 떨어지면 + 1 아니면 자신의 머니를 뺀 값에서 가장 큰놈을 그대로 가져오면된다.
//안나누어질때 dp[n] = max(dp[n - money]);
//나누어떨어질때 dp[n] = max(dp[n - money]) + 1;
//초기값을 어떻게 정해야할 까
int dp[100001];
int solution(int n, vector<int> money) {
    int answer = 0;
    
    dp[0] = 1;
    
    for(int m : money)
    {
        for(int i = m; i <= n; i++)
        {
            dp[i] = (dp[i] + dp[i - m]) % 1000000007;
        }
    }
    
    return dp[n];
}