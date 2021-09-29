#include<iostream>
#include<algorithm>

int N;
int arr[1001];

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

	int sum = 0;
	int stack = 0;
	for (int i = 0; i < N; i++)
	{
		stack += arr[i];
		sum += stack;
	}

	std::cout << sum;
}