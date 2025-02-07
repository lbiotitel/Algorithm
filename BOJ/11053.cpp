#include<iostream>

using namespace std;

int N;
int arr[1001];
int dp[1001];

int main()
{
	cin >> N;
	
	for(int i = 1; i <= N; i++)
	{
		cin >> arr[i];
	}
	
	dp[1] = 1;
	
	for(int i = 1; i <= N; i++)
	{
		int maxLength = 1;
		for(int j = i - 1; j > 0; j--)
		{
			if(arr[i] <= arr[j])continue;
			maxLength = max(maxLength,dp[j] + 1);
		}
		dp[i] = maxLength;
	}
	
	int ans = 0;
	for(int i = 1; i <= N; i++)
		ans = max(dp[i],ans);
		
	cout << ans;
}