#include<vector>
#include<iostream>
#include<algorithm>


int V,E;
int parent[10001];
long ans = 0;


//노드 구조체 정의
struct Node{
    int from;
    int to;
    long dis;

    //정렬 방법 정의
    bool operator<(const Node &b)
    {
        return dis < b.dis;
    }
};
std::vector<Node> vec;

//부모 찾기
int findParent(int child)
{
    if(parent[child] == child)return child;
    else return parent[child] = findParent(parent[child]);
}

//합치기
void uni(int a, int b)
{
    a = findParent(a);
    b = findParent(b);
    if(a < b)parent[b] = a;
    else parent[a] = b;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> V >> E;

    for(int i = 0; i < E; i++)
    {
        int from,to,dis;
        std::cin >> from >> to >> dis;
        vec.push_back(Node({from,to,dis}));
    }

    //가중치가 적은 순으로 정렬
    std::sort(vec.begin(),vec.end());

    //처음에는 자기자신을 부모로 갖게됨
    for(int i = 1; i <= V; i++)parent[i]=i;

    //가중치가 작은 순서대로 사이클이 안일어나면 답에 가중치를 더한다.
    for(int i = 0; i < vec.size(); i++)
    {
        if(findParent(vec[i].from) != findParent(vec[i].to))
        {
            ans += vec[i].dis;
            uni(vec[i].from,vec[i].to);
        }
    }

    std::cout << ans;
}

