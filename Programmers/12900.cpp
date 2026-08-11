#include <string>
#include <vector>

using namespace std;

//점화식 dp[n] = dp[n - 1] + dp[n - 2]
int dp[60001];
#define MOD  1000000007
int solution(int n) {
    int answer = 0;
    
    //초기화 조건
    dp[1] = 1;
    dp[2] = 2;
    
    for(int i = 3; i <= n; i++)
    {
        //숫자가 커지지 않게 미리 MOD를 따로 나머지를 계산
        dp[i] = dp[i - 1] % MOD + dp[i - 2] % MOD;
    }
    
    return dp[n] % MOD;
}