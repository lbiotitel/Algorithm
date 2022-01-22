#include<iostream>
#include<queue>


int R,C;
char map[1001][1001];
int fireVisited[1001][1001];
int meVisited[1001][1001];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    std::cin >> R >> C;

    std::queue<std::pair<int,int>> meQueue;
    std::queue<std::pair<int,int>> fireQueue;
 
    for(int i = 0; i < R; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j];
            if(map[i][j] == 'J')
            {
                meVisited[i][j] = 1;
                meQueue.push({i,j});
            }else if(map[i][j] == 'F')
            {
                fireVisited[i][j] = 1;
                fireQueue.push({i,j});
            }
        }
    }

    while(!fireQueue.empty())
    {
        int y = fireQueue.front().first;
        int x = fireQueue.front().second;
        fireQueue.pop();

        for(int dir = 0; dir < 4; dir++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
            if(fireVisited[ny][nx] == 0 && map[ny][nx] == '.')
            {
                fireVisited[ny][nx] = fireVisited[y][x] + 1;
                fireQueue.push({ny,nx});
            }
        }
    }

    while(!meQueue.empty())
    {
        int y = meQueue.front().first;
        int x = meQueue.front().second;
        meQueue.pop();

        for(int dir = 0; dir < 4; dir++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if(ny < 0 || ny >= R || nx < 0 || nx >= C)
            {
                std::cout << meVisited[y][x];
                return 0;
            }
            if(fireVisited[ny][nx] != 0 && meVisited[y][x]+1 >= fireVisited[ny][nx])continue;
            if(meVisited[ny][nx] == 0 && map[ny][nx] == '.')
            {
                meVisited[ny][nx] = meVisited[y][x] + 1;
                meQueue.push({ny,nx});
            }
        }
    }

    std::cout << "IMPOSSIBLE";
}
