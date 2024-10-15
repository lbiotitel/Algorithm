#include<iostream>
#include<vector>
using namespace std;


vector<int> graph[101];
int N, M;
int visited[101];
int ans = 0;

void dfs(int node)
{
	visited[node] = 1;
	ans++;
	for (int i = 0; i < graph[node].size(); i++)
	{
		if (visited[graph[node][i]] == 0)
		{
			dfs(graph[node][i]);
		}
	}
}

int main()
{
	cin >> N >> M;

	for (int i = 0; i < M; i++)
	{
		int from, to;
		cin >> from >> to;
		graph[from].push_back(to);
		graph[to].push_back(from);
	}

	dfs(1);

	cout << ans - 1;
}