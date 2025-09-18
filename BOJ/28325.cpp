#include <iostream>
#include<vector>
#include<cmath>
using namespace std;

typedef long long ll;

int N;
vector<ll> vec(N + 1,0);
ll dp[250001][2];

int main() {
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> vec[i];
    }

    dp[1][0] = 1;

    if(vec[0] > 0)
    {
        dp[1][1] = vec[0];
    }

    for(int i = 2; i <= N; i++)
    {
        dp[i][0] = max(dp[i - 2][0], dp[i - 1][1]) + 1;
        dp[i][1] = max(dp[i - 1][0], dp[i - 1][1]) + vec[i - 1];
    }

    cout << max(dp[N][0],dp[N][1]);
    
    return 0;
}