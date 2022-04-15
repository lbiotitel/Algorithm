#include<iostream>



int N, M;
int arr[1025][1025];
int preSum[1025][1025];

int main() {

	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			std::cin >> arr[i][j];
		}
	}

	//구간합 미리 구하기
	//1행
	for (int i = 1; i <= N; i++)
	{
		preSum[1][i] = preSum[1][i - 1] + arr[1][i];
	}
	//1열
	for (int i = 1; i <= N; i++)
	{
		preSum[i][1] = preSum[i - 1][1] + arr[i][1];
	}

	//2행2열부터 N행N열까지 구간합 구하기
	for (int i = 2; i <= N; i++)
	{
		for (int j = 2; j <= N; j++)
		{
			preSum[i][j] = preSum[i - 1][j] + preSum[i][j - 1] + arr[i][j] - preSum[i - 1][j - 1];
		}
	}

	//구간 질의에따른 출력
	for (int i = 0; i < M; i++)
	{
		int x1, x2, y1, y2;
		std::cin >> x1 >> y1 >> x2 >> y2;
		int sum = preSum[x2][y2] - preSum[x2][y1 - 1] - preSum[x1-1][y2] + preSum[x1-1][y1-1];
		std::cout << sum << "\n";
	}
}