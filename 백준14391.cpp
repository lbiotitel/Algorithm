#include<iostream>


int N,M;
char map[4][4];

void solve(int sel,int sy,int sx,int visited[4][4])
{

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            std::cout << visited[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";

    for(int i = sy; i < N; i++)
    {
       if(visited[i][sx] == 0)
       {
           visited[i][sx] = sel+1;
           solve(sel+1,sy+1,sx,visited);
           visited[i][sx] = 0;
       }
    }

    for(int i = sx; i < N; i++)
    {
       if(visited[sy][i] == 0)
       {
           visited[sy][i] = sel+1;
           solve(sel+1,sy,sx+1,visited);
           visited[sy][i] = 0;
       }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j];
        }
    }

    int visited[4][4] = {0,};
    solve(0,0,0,visited);
}