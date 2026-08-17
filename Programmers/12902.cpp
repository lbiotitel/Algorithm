#include <string>
#include <vector>
#include<iostream>
#include<cmath>
using namespace std;
typedef long long ll;
//dp 문제이다

//2일 때는 3개
//dp[0] = 0, dp[1] = 0, dp[2] = 3, dp[3] = 0, dp[4] = 11
//dp[6] = 
//이거 짝수가n이 아니면채울 수가 없는 거같은데?
//점화식을 어떻게 세울까? 
/*
n = 2 일 때 3가지,
n = 4 일 때 11가지,
n = 6 일 때 41가지,
*/

#define MOD 1000000007
ll dp[5001];
int solution(int n) {

    dp[0] = 1;
    dp[2] = 3;
    
    for(int i = 4; i <= n; i+=2)
    {
        dp[i] = (dp[i - 2] * 4 - dp[i - 4]) % MOD;
        if(dp[i] < 0) //음수 보정
            dp[i] += MOD;
    }

    return dp[n];
}