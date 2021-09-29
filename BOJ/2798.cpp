#include<iostream>
#include<algorithm>

int N;
int M;
int arr[101];
int ans = 0;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
	}

	for (int i = 0; i < N - 2; i++)
	{
		for (int j = i+1; j < N - 1; j++)
		{
			for (int m = j + 1; m < N; m++)
			{
				int tmp = arr[i] + arr[j] + arr[m];
				if (tmp <= M)
				{
					ans = std::max(tmp,ans);
				}
			}
		}
	}

	std::cout << ans;
}