#include<iostream>
#include <queue>

int N;
int K;
int visited[100001] = {0,};


int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::queue<std::pair<int,int>> queue;

	std::cin >> N >> K;

	queue.push({N,0});
	visited[N] = 1;

	while (!queue.empty())
	{
		int tmp = queue.front().first; 
        int jump = queue.front().second;
        queue.pop();
		int nx = -1;
		if (tmp == K)
		{
			std::cout << visited[tmp] - 1 - jump;
			break;
		}
		for (int i = 0; i < 3; i++)
		{
            int nextJump = jump;
			if (i == 0)
			{
                nx = tmp * 2;
                nextJump += 1;
			}
			else if (i == 1)
			{
				nx = tmp - 1;
			}
			else
			{
				nx = tmp + 1;
			}
			if (nx < 0 || nx > 100000)continue;
			if(visited[nx] == 0)
			{
				visited[nx] = visited[tmp] + 1;
				queue.push({nx,nextJump});
			}
		}
	}

}