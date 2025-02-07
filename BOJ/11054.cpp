#include<iostream>

using namespace std;

int N;
int arr[1001];
int dp[1001];
int dp2[1001];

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
		for(int j = i - 1; j >= 1; j--)
		{
			if(arr[j] >= arr[i])continue;
			maxLength = max(maxLength,dp[j] + 1);
		}
		dp[i] = maxLength;
	}
	
	dp2[N] = 1;
	for(int i = N; i >= 1; i--)
	{
		int maxLength = 1;
		for(int j = i + 1; j <= N; j++)
		{
			if(arr[j] >= arr[i])continue;
			maxLength = max(maxLength,dp2[j] + 1);
		}
		dp2[i] = maxLength;
	}
	
	int ans = 0;
	for(int i = 1; i <= N; i++)
	{
		ans = max(dp[i] + dp2[i],ans);
	}
	
	cout << ans - 1;
	
}