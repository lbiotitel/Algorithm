#include<iostream>
#include<limits.h>
#include<algorithm>
#include<vector>

int N;
int graph[51][51];
std::vector<std::pair<int,int>> ans;

int main()
{
    std::cin >> N;

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(i!=j)graph[i][j] = INT16_MAX; 
        }
    }

    while(true)
    {
        int from,to;
        std::cin >> from >> to;
        if(from == -1 && to == -1)break;
        graph[from][to] = 1;
        graph[to][from] = 1;
    }


    for(int k = 1; k <= N; k++)
    {
        for(int i = 1; i <= N; i++)
        {
            for(int j = 1; j <= N; j++)
            {
                graph[i][j] = std::min(graph[i][j],graph[i][k] + graph[k][j]);
            }
        }
    }

    int min = 1000000;
    for(int i = 1; i <= N; i++)
    {
        int nowMin = 0;
        for(int j = 1; j <= N; j++)
        {
            if(graph[i][j] == INT16_MAX)continue;
            nowMin = std::max(nowMin,graph[i][j]);
        }
        ans.push_back({nowMin,i});
        min = std::min(nowMin,min);
    }

    std::vector<int> rans;
    for(int i = 0; i < ans.size(); i++)
    {
        if(min == ans[i].first)
        {
            rans.push_back(ans[i].second);
        }
    }

    std::cout << min << " " << rans.size() << "\n";

    for(int i = 0; i < rans.size(); i++) 
    {
        std::cout << rans[i] << " ";
    }
}