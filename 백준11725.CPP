#include<iostream>
#include<algorithm>
#include<vector>


int N;
//각 정점의 부모를 저장
int parent[100001];
std::vector<int> graph[100001];


void solve(int node)
{
    

    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i];
        //다음 정점들이 이미 부모를 찾았다면 탐색할 필요없음
        if(parent[next] == 0)
        {
            //현재 정점에 연결된 다음 노드들은 현재의 정점을 부모로 갖는다.
            parent[next] = node;
            solve(next); 
       }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);


    std::cin >> N;

    for(int i = 0; i < N-1; i++)
    {
        int from,to;
        std::cin >> from >> to;
        graph[from].push_back(to);
        graph[to].push_back(from);
    }


    //루트노드인 1인 부모는 자기자신
    parent[1] = 1;
    //정점 1 부터 탐색
    solve(1);


    //출력
    for(int i = 2; i <= N; i++)
    {
        std::cout << parent[i] << "\n";
    }
}