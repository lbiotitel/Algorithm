#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

int N,M;
int graph[101][201];

int main()
{

    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            graph[i][j] = INT16_MAX;
        }
    }
    for(int i = 1; i <= N; i++)graph[i][i] = 0;

    for(int i = 1; i <= M; i++)
    {
        int from,to,dis;
        std::cin >> from >> to >> dis;
        graph[from][to] = dis;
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


    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(graph[i][j] == INT16_MAX)std::cout << "M" << " ";
            else std::cout << graph[i][j] << " ";
        }
        std::cout << "\n";
    }

}