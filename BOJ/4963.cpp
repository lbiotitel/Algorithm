#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//대각선을 고려

int map[51][51];
int visited[51][51];

int dy[] = {0,1,0,-1,1,1,-1,-1};
int dx[] = {1,0,-1,0,1,-1,1,-1};

void Dfs(int h,int w,int y, int x)
{   
    for(int dir = 0; dir < 8; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];

        if(ny < 0 || ny >= h || nx < 0 || nx >= w)
            continue;
        if(!visited[ny][nx] && map[ny][nx] == 1)
        {
            visited[ny][nx] = 1;
            Dfs(h,w,ny,nx);
        }
    }
}

int Solve(int h, int w)
{
    int result = 0;
    
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            if(visited[i][j])
                continue;
            if(map[i][j] == 1)
            {
                result++;
                visited[i][j] = 1;
                Dfs(h,w,i,j);
            }
        }
    }

    return result;
}

int main()
{
    while(true)
    {
        int w,h; cin >> w >> h;

        if(w == 0 && h == 0)
            break;


        for(int i = 0; i < h; i++)
        {
            for(int j = 0; j < w; j++)
            {
                cin >> map[i][j];
            }
        }

        cout << Solve(h,w) << "\n";

        for(int i = 0; i < h; i++)
        {
            for(int j = 0; j < w; j++)
            {
                map[i][j] = 0;
                visited[i][j] = 0;
            }
        }
    }
}