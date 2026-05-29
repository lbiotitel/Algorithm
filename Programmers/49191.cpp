#include <string>
#include <vector>
#include<iostream>
#include<queue>
using namespace std;

// from to 해서 A가 B를 이겼다.
// 1이 이긴 놈들 2 
// 2가 이긴 놈들 5
// 3이 이긴 놈들 2 
// 4가 이긴 놈들 3 2 
// 5가 이긴 놈들 x 이런식으로 그래프가 그려진다.
// 여기서 정확하 순서를 매길 수 있는 놈들의 수를 찾아라
// 먼저 2를 이긴놈들을 순회해서 찾는다. 그리고 내가 이긴 놈들을 찾는다 
// 그합이 n - 1 이면 찾을 수 있는 놈 아닐까?
// 간접적으로 이긴놈들이랑 진놈을 bfs 를 통해 개수를 세고 n - 1 개이면 정해진다.

int Bfs(int node, vector<int> graph[], int n)
{
    int visited[101] = {0,};
    queue<int> q;
    q.push(node);
    visited[node] = 1;
    int cnt = 0;
    
    while(!q.empty())
    {
        int now = q.front();
        q.pop();
        
        for(int i = 0; i < graph[now].size(); i++)
        {
            int next = graph[now][i];
            if(!visited[next])
            {
                visited[next] = 1;
                q.push(next);
                cnt++;
            }
        }
    }
    
    return cnt;
}

int solution(int n, vector<vector<int>> results) {
    int answer = 0;
    
    vector<int> win[101];
    vector<int> lose[101];
    
    for(int i = 0; i < results.size(); i++)
    {
        win[results[i][0]].push_back(results[i][1]);
        lose[results[i][1]].push_back(results[i][0]);
    }
    

    for(int i = 1; i <= n; i++)
    {
        int totalCount = Bfs(i,win,n) + Bfs(i,lose,n);
        if(totalCount == n - 1)answer++;
    }
    
    
    return answer;
}