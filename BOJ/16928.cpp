#include<iostream>
#include<map>
#include<queue>

std::map<int,int> ledge;
std::map<int,int> snake;
std::queue<int> queue;
int N, M;
int visited[101];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	//사다리입력
	for (int i = 0; i < N; i++)
	{
		int from, to;
		std::cin >> from >> to;
		ledge.insert({ from,to });
	}

	//뱀입력
	for (int i = 0; i < M; i++)
	{
		int from, to;
		std::cin >> from >> to;
		snake.insert({ from,to });
	}

	queue.push(1);

	while (!queue.empty())
	{
		int x = queue.front();queue.pop();

		if (x == 100)break;

		if (ledge.find(x) != ledge.end())
		{
			int tmp = visited[x];
			x = ledge[x];
			visited[x] = tmp;
		}

		if (snake.find(x) != snake.end())
		{
			int tmp = visited[x];
			x = snake[x];
			visited[x] = tmp;
		}

		for (int i = 1; i <= 6; i++)
		{
			int nx = x + i;
			if (nx < 1 || nx >= 101)continue;
			if (visited[nx] == 0)
			{
				visited[nx] = visited[x] + 1;
				queue.push(nx);
			}
		}
	}

	std::cout << visited[100];
}