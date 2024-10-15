#include<iostream>
#include<queue>
using namespace std;

//현재 지점위치,이동한 횟수
queue<pair<int,int>> q;
int visited[200007];
int N, K;

int main()
{
	cin >> N >> K;

	int t = 0;

	q.push({ N,t });
	visited[N] = 1;

	while (!q.empty())
	{
		pair<int, int> node = q.front();
		q.pop();

		if (node.first == K)
		{
			break;
		}


		//3가지 x + 1 x - 1 x * 2
		int nextNode;
		nextNode = node.first + 1;
		if (nextNode <= 200001)
		{
			if (visited[nextNode] == 0)
			{
				visited[nextNode] = visited[node.first] + 1;
				q.push({ nextNode,t });
			}
		}

		nextNode = node.first - 1;
		if (nextNode <= 200001)
		{
			if (visited[nextNode] == 0)
			{
				visited[nextNode] = visited[node.first] + 1;
				q.push({ nextNode,t });
			}
		}

		nextNode = node.first * 2;
		if (nextNode <= 200001)
		{
			if (visited[nextNode] == 0)
			{
				visited[nextNode] = visited[node.first] + 1;
				q.push({ nextNode,t });
			}
		}
	}

	cout << visited[K] - 1 << " ";
}