#include<iostream>

const int END = 10000;
int dp[20000] = {0,};

void find(int N)
{
	while (N <= 10000)
	{
		int sum = 0;
		int backUp = N;
		while (N > 0)
		{
			int div = N % 10;
			sum += div;
			N /= 10;
		}
		N = sum + backUp;
		dp[N] = 1;
	}
}


int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	for (int i = 1; i <= END; i++)
	{
		find(i);
	}

	for (int i = 1; i <= END; i++)
	{
		if (dp[i] == 0)std::cout << i << "\n";
	}
}