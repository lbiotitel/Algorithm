#include<iostream>
#include<algorithm>

int n,m,r;
int map[101][101];
int item[31];


int main()
{
    std::cin >> n >> m >> r;

    for(int i = 1; i <= n; i++)
    {
        std::cin >> item[i];
    }

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            map[i][j] = 100000000;
        }
    }

    for(int i = 1; i <= n; i++)map[i][i] = 0;

    for(int i = 0; i < r; i++)
    {
        int from,to,w;
        std::cin >> from >> to >> w;
        map[from][to] = w;
        map[to][from] = w;
    }

    //플로이드 와샬
    for(int mid = 1; mid <= n; mid++)
    {
        for(int from = 1; from <= n; from++)
        {
            for(int to = 1; to <= n; to++)
            {
                map[from][to] = std::min(map[from][to],map[from][mid] + map[mid][to]);
            }
        }
    }

    int ans = 0;
    for(int i = 1; i <= n; i++)
    {
        int max = 0;
        for(int j = 1; j <= n; j++)
        {
            if(map[i][j] <= m)max += item[j];
        }
        ans = std::max(ans,max);
    }

    std::cout << ans;
}