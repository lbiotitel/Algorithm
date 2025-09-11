#include <iostream>
#include<vector>
#include<algorithm>
#include<string.h>
using namespace std;

#define MIN_K 4

int N,M;
char map[51][51];
bool visited[51][51];

int dy[] = {0,1,0,-1};
int dx[] = {1,0,-1,0};



void Dfs(int y, int x,int sy,int sx,int currentDir,int changeDirCount ,char color,int k)
{
    visited[y][x] = true;

    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(ny < 0 || ny >= N || nx < 0 || nx >= M)
            continue;
        if(map[ny][nx] != color)
            continue;

        if(k >= MIN_K)
        { 
            //여기서 체크
            if(ny == sy && nx == sx)
            {
                cout << "Yes";
                exit(0);
            }
        }
        
        if(visited[ny][nx])
            continue;
        
        if(currentDir != dir)
            Dfs(ny,nx,sy,sx,dir,changeDirCount + 1,color,k + 1);
        else
            Dfs(ny,nx,sy,sx,dir,changeDirCount,color,k + 1);
    }
}


void Solve()
{
    for(int y = 0; y < N; y++)
    {
        for(int x = 0; x < M; x++)
        {
            memset(visited,false,sizeof(visited));
            Dfs(y,x,y,x,0,0,map[y][x],1);
        }
    }
}

int main() {

    
    cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        string input; cin >> input;
        for(int j = 0; j < M; j++)
            map[i][j] = input[j];
    }

    Solve();

    cout << "No";

    return 0;
}