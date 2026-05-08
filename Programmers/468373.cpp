#include <string>
#include <vector>
#include<queue>
#include<algorithm>
#include<iostream>
using namespace std;

//그냥 감염체를 다 담아서 bfs 돌리면 감염은 확인 될 꺼고
//k가 10으로 작으니까 그냥 백트래킹 하라는 걸 꺼고 근데 이전 정보를 계속 백업을 해야겠네 
//그래프인데  양방향 그래프인 거 같다.,

// 일단 k가 어떤 type을 선택할때마다 bfs를 통해 감염 중요한건 이전 상태 값도 저장해야하고
// 무엇보다 감염이 누가 됬는지도 추가시키고 이전 감염된 놈들도 가지고 있어야함

int ans = 1;
int originInfection;
int K;

bool FindInfection(vector<int>& infections, int node)
{
    for(int i = 0; i < infections.size(); i++)
        if(infections[i] == node)return true;
    return false;
}

void Bfs(vector<int>& infections, vector<pair<int,int>> graph[101], int pipeType)
{
    queue<int> queue;
    
    for(int i = 0; i < infections.size(); i++)
        queue.push(infections[i]);
    
    while(!queue.empty())
    {
        int now = queue.front(); queue.pop();
        
        for(int i = 0; i < graph[now].size(); i++)
        {
            int pipe = graph[now][i].second;
            int next = graph[now][i].first;
            if(pipe == pipeType)
            {
                if(!FindInfection(infections, next))
                {
                    infections.push_back(next);
                    queue.push(next);
                }
            }
        }
    }
}

void Solve(int depth, vector<int>& infections, vector<pair<int,int>> graph[101])
{
    if(depth == K)
    {
        //감염된 노드 갯수 갱신
        ans = max(ans, (int)infections.size());
        return;
    }
    
    //파이프 선택
    for(int i = 1; i <= 3; i++)
    {
        vector<int> backUpInf = infections;
        Bfs(infections,graph,i);   
        Solve(depth + 1, infections, graph);
        infections = backUpInf;
    }
}

int solution(int n, int infection, vector<vector<int>> edges, int k) {
    int answer = 0;
    
    K = k;
    vector<int> infections;
    infections.push_back(infection);
    vector<pair<int,int>> graph[101];
    
    for(int i = 0; i < edges.size(); i++)
    {
        graph[edges[i][0]].push_back(make_pair(edges[i][1],edges[i][2]));
        graph[edges[i][1]].push_back(make_pair(edges[i][0],edges[i][2]));
    }
    
    Solve(0,infections,graph);
    
    answer = ans;
    
    return answer;
}