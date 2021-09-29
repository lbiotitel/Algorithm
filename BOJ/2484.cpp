#include<iostream>
#include<algorithm>
#include <vector>

int N;
int arr[4];
int ans = INT16_MIN;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			std::cin >> arr[j];
		}
		std::sort(arr, arr + 4);
		//중복세기
		int count = 0;
		int index = -1;
		int max = -1;
		for (int k = 0; k < 4; k++)
		{
			if (arr[k] == arr[k + 1])
			{
				index = arr[k];
				count++;
			}
			else
			{
				max = std::max(max,count);
				count = 0;
			}
		}

		int total = 0;
		if (max == 3)
		{
			total = 50000 + (arr[0] * 5000);
		}
		else if (max == 2)
		{
			total = 10000 + (index * 1000);
		}
		else if (max == 1)
		{
			if (arr[0] == arr[1] && arr[2] == arr[3])
			{
				total = 2000 + (500 * arr[0]) + (500 * arr[3]);
			}
			else
			{
				total = 1000 + (index * 100);
			}
		}
		else if (max == 0)
		{
			total = arr[3] * 100;
		}
		ans = std::max(ans, total);
		max = -1;
		count = 0;
	}
	std::cout << ans;
}