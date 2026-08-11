#include <string>
#include <vector>

using namespace std;

//dp 문제인 듯 하다
//점화식을 세워야 하는데
//dp[n] -> 을 n번째에 가능한 가짓수
//초기 조건 dp[0] = 0 dp[1] = 1 , dp[2] = 2 dp[3] = 3 dp[4] = 5;
//점화식 dp[n] = dp[n - 2] + dp[n - 1]

typedef long long ll;
ll dp[2001];
#define MOD 1234567
long long solution(int n) {
    long long answer = 0;
    
    dp[1] = 1;
    dp[2] = 2;
    
    for(int i = 3; i <= n; i++)
    {
        dp[i] = dp[i - 1] % MOD  + dp[i - 2] % MOD;
    }
    
    return dp[n] % MOD;
}