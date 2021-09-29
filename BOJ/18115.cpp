#include<iostream>
#include<deque>

int N;
int command[1000001];
std::deque<int> res;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::cin >> command[i];
	}

	for (int i = N - 1; i >= 0; i--)
	{
		switch (command[i])
		{
		case 1:
			res.push_front(N - i);
			break;
		case 2:
			res.insert(res.begin()+1,N-i);
			break;
		case 3:
			res.push_back(N - i);
			break;
		}
	}

	for (auto data : res)
	{
		std::cout << data << " ";
	}
}