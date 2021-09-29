#include<iostream>
#include<vector>
#include <queue>

int N, M;
std::vector<int> a[5001];
int min = 100000000;

int bfs(int start)
{
	int visited[101] = { 0, };
	std::queue<int> queue;
	queue.push(start);
	visited[start] = 1;
	
	while (!queue.empty())
	{
		int tmp = queue.front();queue.pop();
		for (int node:a[tmp])
		{
			if (!visited[node])
			{
				visited[node] = visited[tmp] + 1;
				queue.push(node);
			}
		}
	}

	int sum = 0;

	for (int i = 0; i <= N; i++)
	{
		sum += visited[i] - 1;
	}

	return sum;
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	for (int i = 0; i < M; i++)
	{
		int from;
		int to;
		std::cin >> from >> to;
		a[from].push_back(to);
		a[to].push_back(from);
	}

	int index = -1;
	for (int i = 1; i <= N; i++)
	{
		int result = bfs(i);
		if (min > result)
		{
			min = result;
			index = i;
		}
	}

	std::cout << index;
}