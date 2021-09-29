#include<iostream>
#include<algorithm>

long N, M;
long arr[1000001];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	long mx = 0;
	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
		mx = std::max(mx,arr[i]);
	}


	long start = 0;
	long end = mx;
	long ans = 0;


	while (start <= end)
	{
		long mid = (end + start) / 2;
		long result = 0;
		for (int i = 0; i < N; i++)
		{
			result += std::max(arr[i] - mid,0L);
		}

		if (result >= M)
		{
			ans = std::max(mid, ans);
			start = mid + 1;
		}else
		{
			end = mid - 1;
		}
	}

	std::cout << ans;
}