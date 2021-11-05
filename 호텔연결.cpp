#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>


int parent[1001];
int find(int child)
{
    if(child == parent[child])return child;
    else return parent[child] = find(parent[child]);
}

int uni(int a,int b)
{
    int tmp = find(a);
    int tmp2 = find(b);
    if(tmp < tmp2)parent[tmp2] = tmp;
    else parent[tmp] = tmp2;
}

struct HOTEL{
    int from;
    int to;
    double dis = 0;

    bool operator<(const HOTEL& b)const
    {
        return dis < b.dis;
    }
};
std::vector<std::pair<int,int>> node;
std::vector<HOTEL> graph;
int N,M;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;


    for(int i = 0; i < N; i++)
    {
        int y,x;
        std::cin >> y >> x;
        node.push_back({y-1,x-1});
    }

    HOTEL tmp;
    for(int i = 0; i < N; i++)
    {
        for(int j = i+1; j < N; j++)
        {
            int y1 = node[i].first;
            int x1 = node[i].second;
            int y2 = node[j].first;
            int x2 = node[j].second;
            double dis = std::pow((y2 - y1),2) + std::pow((x2 - x1),2);
            dis = std::sqrt(dis);
            graph.push_back(HOTEL({i,j,dis}));
        }
    }

    std::sort(graph.begin(), graph.end());

    for(int i = 0; i < N; i++)
    {
        parent[i] = i;
    }

    for(int i = 0; i < M; i++)
    {
        int from,to;
        std::cin >> from >> to;
        uni(from-1,to-1);
    }

    double ans = 0;
    for(auto data: graph)
    {
        if(find(data.from) != find(data.to))
        {
            ans += data.dis;
            uni(data.from,data.to);
        }
    }

    std::cout.precision(2);
    std::cout << std::fixed;
    std::cout << ans << "\n";
}