#include<iostream>
using namespace std;


int T;
int map[51][51];
int visited[51][51];

void clearMap()
{   
    for(int i = 0; i < 51; i++)
        for(int j = 0; j < 51; j++)
            map[i][j] = 0;

    for(int i = 0; i < 51; i++)
        for(int j = 0; j < 51; j++)
            visited[i][j] = 0;
}

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void dfs(int y, int x, int N, int M)
{

    visited[y][x] = 1;

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
        if(visited[ny][nx] == 0 && map[ny][nx] == 1)
        {
            dfs(ny,nx,N,M);
        }
    }

}

int solve(int N, int M)
{
    int count = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(visited[i][j] == 0 && map[i][j] == 1)
            {
                count++;
                dfs(i,j,N,M);
            }
        }
    }

    return count;

}

void printMap(int N, int M)
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            cout << map[i][j] << " ";
        }
        cout << "\n";
    }

}


void inputAndSolve()
{
    cin >> T;

    for(int i = 0; i < T; i++)
    {
        int N,M,K;
        cin >> M >> N >> K;

        for(int j = 0; j < K; j++)
        {
            int x,y;
            cin >> x >> y;
            map[y][x] = 1;
        }
        //printMap(N,M);
        cout << solve(N,M) << "\n";
        
        clearMap();
    }
}


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    clearMap();

    inputAndSolve();

}