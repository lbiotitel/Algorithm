#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

#define INF 1000000;

int V,E,start;
std::vector<std::pair<int,int>> graph[20001];
int distance[20001];

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> V >> E >> start;
	
	for(int i = 0; i <= V; i++)distance[i] = INF;
	
	for(int i = 0; i < E; i++)
	{
		int from,to,dis;
		std::cin >> from >> to >> dis;
		graph[from].push_back({to,dis});
	}
	
	std::priority_queue<std::pair<int,int>> queue;
	queue.push({0,start});
	distance[start] = 0;
	
	while(!queue.empty())
	{
		int now = queue.top().second;
		int dis = -queue.top().first;
		queue.pop();
		
		if(distance[now] < dis)continue;
		
		for(int i = 0; i < graph[now].size(); i++)
		{
			int cost = dis + graph[now][i].second;
			if(cost < distance[graph[now][i].first])
			{
				distance[graph[now][i].first] = cost;
				queue.push({-cost,graph[now][i].first});
			}
		}
	}
	
	
	for(int i = 1; i <= V; i++)
	{
		if(distance[i] == 1000000)std::cout << "INF\n";
		else std::cout << distance[i] << "\n";
	}
}