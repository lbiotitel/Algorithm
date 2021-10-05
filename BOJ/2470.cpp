#include<iostream>
#include<algorithm>


int N;
long arr[100001];
long ans = 9999999999;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
	}

	std::sort(arr,arr+N);

	int left = 0;
	int right = N - 1;
	int ansL = 0;
	int ansR = 0;
	while (left < right)
	{
		if (arr[left] + arr[right] == 0)
		{
			std::cout << arr[left] << " " << arr[right];
			return 0;
		}
		else if (arr[left] + arr[right] < 0)
		{
			if (ans > std::abs(arr[left] + arr[right]))
			{
				ansL = arr[left];
				ansR = arr[right];
				ans = std::abs(ansL + ansR);
			}
			left++;
		}
		else if (arr[left] + arr[right] > 0)
		{
			if (ans > std::abs(arr[left] + arr[right]))
			{
				ansL = arr[left];
				ansR = arr[right];
				ans = std::abs(ansL + ansR);
			}
			right--;
		}
	}

	std::cout << ansL << " " << ansR;
}