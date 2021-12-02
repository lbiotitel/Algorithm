#include<iostream>
#include<algorithm>
#include<queue>


int N,K;
int visited[100001];
int min;
int ans = 0;

void findMinDis()
{
	std::queue<std::pair<int,int>> queue;
	visited[N] = 1;
	queue.push({N,0});
	
	bool find = false;
	
	while(!queue.empty())
	{
		int now = queue.front().first;
		int dis = queue.front().second;
		queue.pop();
		
		visited[now] = 1;
		
		if(now == K)
		{
			if(!find)
			{
				min = dis;
				find = true;
				ans++;
			}
			else{
				if(dis == min)
				{
					ans++;
				}
			}
		}
		
		for(int i = 0; i < 3; i++)
		{
			int next;
			if(i == 0)
			{
				next = now + 1;	
			}else if(i == 1)
			{
				next = now - 1;
			}else{
				next = now * 2;
			}
			if(next < 0 || next > 100000)continue;
			if(visited[next] == 0)
			{
				queue.push({next,dis+1});
			}
		}
	}
}


int main()
{
	std::cin >> N >> K;
	
	findMinDis();
	
	std::cout << min << "\n" << ans;
}