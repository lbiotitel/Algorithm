#include<iostream>
#include<vector>
#include<algorithm>



int N,M;
int map[5][5];
int visited[5][5];
int mask[5][5];

void solve(int depth)
{
    if(depth == N * M)
    {
        for(int i = 0; i < N; i++)
        {
            for(int j = 0; j < M; j++)
            {
                std::cout << mask[i][j] << " ";
            }
            std::cout << "\n";
        }
        return;
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(visited[i][j] == 0)
            {
                visited[i][j] = 1;
                mask[i][j] = 1;
                solve(depth+1);
                visited[i][j] = 0;
                mask[i][j] = 0;
            }
            if(visited[i][j] == 0)
            {
                visited[i][j] = 1;
                mask[i][j] = 0;
                solve(depth+1);
                visited[i][j] = 0;
            }
        }
    }
}

int main()
{
    std::cin >> N >> M;

    solve(0);
}