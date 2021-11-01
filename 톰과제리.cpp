#include<iostream>
#include<queue>

int N;
int map[101][101];
int TOM[] = {0,0};
int JERRY[] = {0,0};
int dy[] = {0,1,0,-1};
int dx[] = {1,0,-1,0};

void bfs()
{
    std::queue<std::pair<int,int>> queue;
    map[TOM[0]-1][TOM[1]-1] = 2;
    queue.push({TOM[0]-1,TOM[1]-1});

    while(!queue.empty())    
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y;
            int nx = x;
            while(ny + dy[i] >= 0 && ny + dy[i] < N && nx + dx[i] >= 0 && nx + dx[i] < N)
            {
                if(map[ny+dy[i]][nx+dx[i]] == 1)break;
                if(map[ny+dy[i]][nx+dx[i]] == 0)
                {
                    queue.push({ny+dy[i],nx+dx[i]});
                    map[ny+dy[i]][nx+dx[i]] = map[y][x] + 1;
                }
                ny = ny + dy[i];
                nx = nx + dx[i];
            }
        }

    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
        }
    }

    std::cin >> TOM[0] >> TOM[1] >> JERRY[0] >> JERRY[1];

    bfs();


    if(map[JERRY[0]-1][JERRY[1]-1] == 0)
    {
        std::cout << "-1";
        return 0;
    }

    std::cout << map[JERRY[0]-1][JERRY[1]-1]-3;
}