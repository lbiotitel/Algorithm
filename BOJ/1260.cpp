#include<iostream>
#include<queue>
using namespace std;


int N, M;
int startNode;
queue<int> q;

//작은 번호순서대로 이기때문에
//인접행렬이 편함

int matrix[1001][1001];
int visited[1001];

void dfs(int startNode)
{
	cout << startNode << " ";

	visited[startNode] = 1;

	for (int i = 0; i < 1001; i++)
	{
		if (matrix[startNode][i] == 1)
		{
			if (visited[i] == 0)
			{
				dfs(i);
			}
		}
	}
}


void bfs(int startNode)
{
	cout << "\n";

	visited[startNode] = 1;
	q.push(startNode);

	while (!q.empty())
	{
		int node = q.front();
		q.pop();

		cout << node << " ";

		for (int i = 0; i < 1001; i++)
		{
			if (matrix[node][i] == 1)
			{
				if (visited[i] == 0)
				{
					visited[i] = 1; 
					q.push(i);
				}
			}
		}
	
	}
}

void reset()
{
	for (int i = 0; i < 1001; i++)
		visited[i] = 0;
}

int main()
{
	cin >> N >> M >> startNode;

	for (int i = 0; i < M; i++)
	{
		int from, to;
		cin >> from >> to;
		matrix[from][to] = 1;
		matrix[to][from] = 1;
 	}

	dfs(startNode);
	reset();
	bfs(startNode);
}
