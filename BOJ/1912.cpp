	
	
#include<iostream>

using namespace std;

typedef long long ll;

int N;
ll arr[1000001];
ll dp[1000001];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> N;
	
	for(int i = 1; i <= N; i++)
		cin >> arr[i];
		
	
	for(int i = 1; i <= N; i++)
	{
		dp[i] = max(dp[i - 1] + arr[i],arr[i]);
	}

	
	ll ans = -100000000000;
	
	for(int i = 1; i <=N; i++)
	{
		ans = max(ans,dp[i]);	
	}
	
	cout << ans;
}