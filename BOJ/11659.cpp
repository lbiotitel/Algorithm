#include<iostream>


typedef long long ll;
ll arr[1000001];
ll preSum[1000001];
int N, M;


int main() 
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);


	std::cin >> N >> M;
	
	for (int i = 1; i <= N; i++)std::cin >> arr[i];
	
	for (int i = 1; i <= N; i++)
	{
		preSum[i] = preSum[i - 1] + arr[i];
	}

	for (int i = 0; i < M; i++)
	{
		int from, to; std::cin >> from >> to;

		int res = preSum[to] - preSum[from - 1];

		std::cout << res << "\n";
	}
}