#include<vector>
#include<iostream>
#include<algorithm>


int V,E;
int parent[10001];
long ans = 0;

struct Node{
    int from;
    int to;
    long dis;

    bool operator<(const Node &b)
    {
        return dis < b.dis;
    }
};
std::vector<Node> vec;

int findParent(int child)
{
    if(parent[child] == child)return child;
    else return parent[child] = findParent(parent[child]);
}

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

    std::sort(vec.begin(),vec.end());

    for(int i = 1; i <= V; i++)parent[i]=i;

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

