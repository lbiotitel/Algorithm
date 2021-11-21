#include<iostream>
#include<algorithm>

int N;
int graph[101][101];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

    for (int i = 1; i <= N; i++)
	{
        for(int j = 1; j <= N; j++)
        {
            std::cin >> graph[i][j];
        }
	}

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(graph[i][j] == 0)graph[i][j] = 10000000;
        }
    }

    for(int k = 1; k <= N; k++)
    {
        for(int i = 1; i <= N; i++)
        {
            for(int j = 1; j <= N; j++)
            {
                graph[i][j] = std::min(graph[i][j],graph[i][k]+graph[k][j]);
            }
        }
    }

    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= N; j++)
        {
            if(graph[i][j] == 0)
            {
                std::cout << '0' << " ";
            }else{
                std::cout << '1' << " ";
            }
        }
        std::cout << "\n";
    }
}