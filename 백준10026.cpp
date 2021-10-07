#include<iostream>



int N;
int ans1 = 0;
int ans2 = 0;
//입력받을 배열
char map[101][101];
//적록색약인사람의 배열
char map2[101][101];
//방문처리 배열
int visited[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

//적록색약아닌 사람을 위한 탐색
void dfs(char type , int y, int x)
{
    visited[y][x] = 1;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0 || ny > N || nx < 0 || nx > N)continue;
        if(visited[ny][nx] == 0 && type == map[ny][nx])
        {   
            dfs(type,ny,nx);
        }
    }
}

//적록색약사람을 위한 탐색
void dfs2(char type , int y, int x)
{
    visited[y][x] = 1;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0 || ny > N || nx < 0 || nx > N)continue;
        if(visited[ny][nx] == 0 && type == map2[ny][nx])
        {   
            dfs2(type,ny,nx);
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
            if(map[i][j] == 'G')
            {
                map2[i][j] = 'R';
            }else map2[i][j] = map[i][j];
        }
    }

    //적록색약이 아닌사람 부터 영역 탐색
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(visited[i][j] == 0)
            {
                char type = map[i][j];
                dfs(type,i,j);
                ans1++;
            }
        }
    }


    //방문처리 배열 초기화
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            visited[i][j] = 0;
        }
    }

    //적록색약인 사람 영역 탐색
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(visited[i][j] == 0)
            {
                char type = map2[i][j];
                dfs2(type,i,j);
                ans2++;
            }
        }
    }

    std::cout << ans1 << " " << ans2;
}