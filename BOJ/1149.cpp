#include<iostream>
#include<algorithm>
using namespace std;

int N;
int dp[1005][3];
int map[1005][3];

int main()
{
	cin >> N;

	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < 3; j++)
			cin >> map[i][j];
	}


	dp[0][0] = map[0][0];
	dp[0][1] = map[0][1];
	dp[0][2] = map[0][2];

	for(int i = 1; i < N; i++)
	{
		dp[i][0] = min(dp[i - 1][1],dp[i - 1][2]) + map[i][0];
		dp[i][1] = min(dp[i - 1][0],dp[i - 1][2]) + map[i][1];
		dp[i][2] = min(dp[i - 1][0],dp[i - 1][1]) + map[i][2];
	}


	int res = 100000000;

	for(int i = 0; i < 3; i++)
	{
		res = min(dp[N - 1][i],res);
	}	

	cout << res;
}
