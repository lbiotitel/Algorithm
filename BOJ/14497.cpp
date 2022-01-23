#include<iostream>
#include<queue>


int N,M;
char map[301][301];
int visited[301][301];
std::pair<int,int> junan;
std::pair<int,int> theif;
std::queue<std::pair<int,int>> queue;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};


void reset()
{
    for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)visited[i][j] = 0;
}

bool bfs()
{
    queue.push({junan.first,junan.second});
    visited[junan.first][junan.second] = 1;

    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int dir = 0; dir < 4; dir++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
            if(visited[ny][nx] == 0)
            {
                if(map[ny][nx] == '0')
                {
                    visited[ny][nx] = 1;
                    queue.push({ny,nx});
                }else if(map[ny][nx] == '1')
                {
                    visited[ny][nx] = 1;
                    map[ny][nx] = '0';
                    continue;
                }else if(map[ny][nx] == '#')
                {
                    return true;
                }
            }
        }
    }

    reset();
    return false;
}

int main(){
     
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    int x1,y1,x2,y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    junan.first = x1-1;
    junan.second = y1-1;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j];    
        }  
    }

    int ans = 0;
    while(true)
    {
        ans++;
        if(bfs())break;
    }

    std::cout << ans;
}