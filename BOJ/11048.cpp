#include<iostream>
#include<algorithm>
using namespace std;

int N,M;
int map[1001][1001];
int dp[1001][1001];

int main()
{
	cin >> N >> M;

	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			int input; cin >> input;
			map[i][j] = input;
		}	
	}

	dp[0][0] = map[0][0];

	for(int i = 1; i < M; i++)
		dp[0][i] = dp[0][i - 1] + map[0][i];


	for(int i = 1; i < N; i++)
		dp[i][0] = dp[i - 1][0] + map[i][0];

	for(int i = 1; i < N; i++)
	{
		for(int j = 1; j < M; j++)
		{
			dp[i][j] = max(max(
				dp[i - 1][j] + map[i][j],
				dp[i][j - 1] + map[i][j]
				),dp[i - 1][j - 1] + map[i][j]);
		}
	}

	cout << dp[N - 1][M - 1];
}