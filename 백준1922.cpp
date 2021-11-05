#include<iostream>
#include<algorithm>
#include<vector>

int parent[1001];
int N,M;
struct Edge
{
    int from,to,dis;
};

std::vector<Edge> vec;

bool cmp(const Edge& a, const Edge& b)
{
    return a.dis < b.dis;
}

int find(int child)
{
    if(parent[child] == child) return child;
    else return parent[child] = find(parent[child]);
}

void uni(int a , int b)
{
    int tmp = find(a);
    int tmp2 = find(b);
    if(tmp < tmp2)parent[tmp2] = tmp;
    else parent[tmp] = tmp2;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;
    std::cin >> M;

    for(int i = 0; i < M; i++)
    {
        int from,to,dis;
        std::cin >> from >> to >> dis;
        if(from == to)continue;
        vec.push_back({from,to,dis});
    }

    std::sort(vec.begin(),vec.end(),cmp);

    for(int i = 1; i <= N; i++)parent[i]=i;

    long long ans = 0;
    for(int i = 0; i < vec.size(); i++)
    {
        if(find(vec[i].from) != find(vec[i].to))
        {
            ans += vec[i].dis;
            uni(vec[i].from,vec[i].to);
        }
    }

    std::cout << ans;
}