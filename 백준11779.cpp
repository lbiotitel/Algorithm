#include<iostream>
#include<vector>
#include<queue>

typedef long long ll;

int N,M;
ll dis[1001];
int trace[1001];
std::vector<std::pair<ll,ll>> graph[1001];
std::vector<int> ans;


//이때까지 어디를 지나왔는지 추적
void tracking(int node)
{
	if(trace[node] == node)
	{
		return;
	}
	
	tracking(trace[node]);
	ans.push_back(node);
}

int main()
{
	
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	
	std::cin >> N >> M;
	
    //모든 거리값 최대로 갱신
	for(int i = 0; i <= N; i++)
	{
		dis[i] = 1000000000;
	}
	
    //입력
	for(int i = 0; i < M; i++)
	{
		ll from,to,w;
		std::cin >> from >> to >> w;
		graph[from].push_back({to,w});
	}
	
	int S,E;
	
	std::cin >> S >> E;
	
	
	std::priority_queue<std::pair<int,int>> queue;
	queue.push({0,S});
	dis[S] = 0;
	trace[S] = 0;
    
	//다익스트라 실행
	while(!queue.empty())
	{
		ll w = -queue.top().first;
		ll node = queue.top().second;
		queue.pop();
		
		if(dis[node] < w)continue;
		
		for(int i = 0; i < graph[node].size(); i++)
		{
			ll nextCost = w + graph[node][i].second;
			if(dis[graph[node][i].first] > nextCost)
			{
				dis[graph[node][i].first] = nextCost;
				trace[graph[node][i].first] = node;
				queue.push({-dis[graph[node][i].first],graph[node][i].first});
			}
		}
	}

	
	tracking(E);
	
	std::cout << dis[E] << "\n";
	std::cout << ans.size() << "\n";
	
	for(auto data:ans)
	{
		std::cout << data << " ";
	}
	
	
}