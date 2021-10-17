#include<iostream>
#include<vector>
#include<memory.h>
#include<algorithm>

int N,M;
//그래프 저장
std::vector<int> graph[10001];
//각각의 해킹할 수 있는 개수를 저장
std::vector<int> ans;
//방문처리
int visited[10001];
int count = 0;


//dfs 탐색 시작
void dfs(int node)
{
    visited[node] = 1;
    count++;

    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i];
        if(visited[next] == 0)
        {
            dfs(next);
        }
    }

    return;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    //A->B 로가는 간선이아닌 B->A로 가는 간선으로 만들어주어
    //탐색을 하게 한다.
    for(int i = 0; i < M; i++)
    {
        int from,to;
        std::cin >> from >> to;
        graph[to].push_back(from);
    }

    
    int max = 0;

    for(int i = 1; i <= N; i++)
    {
        //방문 초기화
        memset(visited,0,sizeof(visited));
        dfs(i);
        ans.push_back(count);
        //제일많이 해킹한 수 기억
        max = std::max(count,max);
        count = 0;
    }

    //제일많이 해킹한수와 같다면 그 때의 번호를 출력
    for(int i = 0; i < N; i++)
    {
        if(ans[i] == max)std::cout << i + 1 << " ";
    }
}