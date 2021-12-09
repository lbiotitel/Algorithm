#include<iostream>
#include<algorithm>


int N,M;
int map[101][101];

int main()
{

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            map[i][j] = 1000000000;
        }
    }


    for(int i = 1; i <= N; i++)map[i][i] = 0;

    for(int i = 0; i < M; i++)
    {
        int from,to,w;
        std::cin >> from >> to >> w;    
        map[from][to] = std::min(w,map[from][to]);
    }


    for(int mid = 1; mid <= N; mid++)
    {
        for(int from = 1; from <= N; from++)
        {
            for(int to = 1; to <= N; to++)
            {
                map[from][to] = std::min(map[from][to],map[from][mid] + map[mid][to]);
            }
        }
    }


    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(map[i][j] == 1000000000)std::cout << "0 ";
            else std::cout << map[i][j] << " ";
        }
        std::cout << "\n";
    }
}