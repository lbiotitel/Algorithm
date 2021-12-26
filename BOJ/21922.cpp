#include<iostream>
#include<queue>
#include<algorithm>




struct WIND{
    int y;
    int x;
    int dir;
};

int n,m;
int map[2001][2001];
int visited[2001][2001][5];
std::queue<WIND> queue;
int dy[] = {0,-1,0,1,0};
int dx[] = {0,0,1,0,-1};
//위 오른쪽 아래 왼쪽
//1   2     3    4


int changeDir(int type, int dir)
{
    int newDir = -1;

    switch(type)
    {
        case 1:
            if(dir == 1 || dir == 3)newDir = dir;
        break;
        case 2:
            if(dir == 2 || dir == 4)newDir = dir;
        break;
        case 3:
            if(dir == 1)newDir = 2;
            if(dir == 2)newDir = 1;
            if(dir == 3)newDir = 4;
            if(dir == 4)newDir = 3;
        break;
        case 4:
            if(dir == 1)newDir = 4;
            if(dir == 2)newDir = 3;
            if(dir == 3)newDir = 2;
            if(dir == 4)newDir = 1;
        break;
    }


    return newDir;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 9)
            {
                WIND tmp;
                for(int dir = 1; dir <= 4; dir++)
                {  
                   tmp.y = i;
                   tmp.x = j;
                   tmp.dir = dir;
                   queue.push(tmp); 
                   visited[i][j][dir] = 1;
                }
            }
        }
    }

    while(!queue.empty())
    {
        int y = queue.front().y;
        int x = queue.front().x;
        int dir = queue.front().dir;
        queue.pop();

        if(map[y][x] != 0 && map[y][x] != 9)
        {
            dir = changeDir(map[y][x],dir);
        }


        if(dir == -1)continue;
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        
        if(ny < 0 || ny >= n || nx < 0 || nx >= m)continue;
        if(visited[ny][nx][dir] == 0)
        {
            visited[ny][nx][dir] = 1;
            queue.push(WIND({ny,nx,dir}));
        }
    }


    int ans = 0;

    for(int row = 0; row < n; row++)
    {
        for(int col = 0; col < m; col++)
        {
            bool find = false;
            for(int dir = 1; dir <= 4; dir++)
            {   
                if(visited[row][col][dir] == 1)
                {
                    ans++;
                    break;
                }
            }
        }
    }


    std::cout << ans;
}