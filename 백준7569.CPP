#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

struct Pos{
    int h;
    int y;
    int x;
};

int M,N,H;
int map[101][101][101];
int visited[101][101][101];
std::queue<Pos> queue;
int dy[] = {0,0,-1,0,1,0};
int dx[] = {0,0,0,1,0,-1};
int dh[] = {-1,1,0,0,0,0};

int main()
{
    std::cin >> M >> N >> H;


    //입력
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < N; j++)
        {
            for(int k = 0; k < M; k++)
            {
                std::cin >> map[i][j][k];
                if(map[i][j][k] == 1)
                {
                    queue.push(Pos({i,j,k}));
                    visited[i][j][k] = 1;
                }
            }
        }
    }

    //bfs 수행
    while(!queue.empty())
    {
        //높이가 하나 더 추가 되어서 2차원 bfs와는 조금 다르다.
        int h = queue.front().h;
        int y = queue.front().y;
        int x = queue.front().x;
        queue.pop();

        //6방향 탐색
        for(int i = 0; i < 6; i++)
        {
            int nh = h + dh[i];
            int ny = y + dy[i];
            int nx = x + dx[i];
            //범위 체크
            if(ny >= N || ny < 0 || nx < 0 || nx >= M || nh < 0 || nh >= H)continue;
            if(visited[nh][ny][nx] == 0 && map[nh][ny][nx] == 0)
            {
                visited[nh][ny][nx] = visited[h][y][x] + 1;
                queue.push(Pos({nh,ny,nx}));
            }
        }
    }  


    int check = 0;
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < N; j++)
        {
            for(int k = 0; k < M; k++)
            {
                //만약 하나라도 다 익지 않은 토마토가 있으면 -1출력 후 종료
                if(map[i][j][k] == 0 && visited[i][j][k] == 0)
                {
                    std::cout << "-1";
                    return 0;
                }
                //토마토가 익은 날의 수 중 최대일 수가 모든 토마토가 익은 날의 수이다.
                check = std::max(check,visited[i][j][k]);
            }
        }
    }

    
    std::cout << check-1;
}