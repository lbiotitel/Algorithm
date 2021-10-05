#include<iostream>
#include<vector>
#include<algorithm>


struct Edge{
    int from;
    int to;
    int weight;
};

std::vector<Edge> graph;
int parent[100001];
int N,M;
int preCost = 0;
int minCost = 0;

//자신의 부모노드 찾기
int find(int child)
{
    if(parent[child] == child)return child;
    else parent[child] = find(parent[child]);
}

//두 집합 합치기
void uni(int a, int b)
{
    a = find(a);
    b = find(b);
    if(a < b) parent[b] = a;
    else parent[a] = b;
}


bool compare(const Edge &a, const Edge &b)
{
    return a.weight < b.weight;
}

//모든 도로를 다 설치할때 드는 비용에서 MST를 만들었을 때 비용의 차를 구하면 된다.
int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    //간선 정보 입력
    for(int i = 0; i < M; i++)
    {
        int from,to,weight;
        std::cin >> from >> to >> weight;
        graph.push_back({from,to,weight});
        preCost += weight;
    }

    //연결되지 않았을때는 자기자신의 값을 부모로 가짐
    for(int i = 1; i <= N; i++)
    {
        parent[i] = i;
    }

    uni(1,3);
    uni(3,5);
    std::cout<< find(1) << "\n";
    std::cout<< find(3) << "\n";
    std::cout<< find(5) << "\n";

    //가중치에 따라 오름차순 정렬
    std::sort(graph.begin(),graph.end(),compare);

    //사이클이 생기는지 확인하면서 하나씩 mst에 추가

    int sum = 0;
    for(int i = 0; i < graph.size(); i++)
    {
        Edge cur = graph[i];
        if(find(cur.from) != find(cur.to))
        {
            sum += cur.weight;
            uni(cur.from,cur.to);
        }   
        
    }

    std::cout<< sum;
}