#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>


int indegree[32001];
int visited[32001];
std::vector<int> graph[32001];
int N,M;



int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> N;
	std::cin >> M;
	
	for(int i = 0; i < M; i++)
	{
		int from,to;
		std::cin >> from >> to;
		graph[from].push_back(to);
		indegree[to]++;
	}
	
	std::queue<int> queue;
		
	for(int i = 1; i <= N; i++)
	{
		if(indegree[i] == 0)
		{
			queue.push(i);
		}
	}
	
	while(!queue.empty())
	{
		int now = queue.front();
		std::cout << now << " ";
		queue.pop();
		
		if(visited[now] == 1)continue;
		visited[now] = 1;
		
		for(int i = 0; i < graph[now].size(); i++)
		{
			int next = graph[now][i];
			indegree[next]--;
			
			if(indegree[next] == 0)queue.push(next);
		}
		
	}
}