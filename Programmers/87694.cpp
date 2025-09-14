#include <string>
#include <vector>
#include<iostream>
#include<string.h>
using namespace std;

#define MAX_SIZE 102

//1.먼저 배열에 직사각형을 다 채운다.
//2.다 채운뒤 바깥 부분부터 탐색을 통해 바깥라인부분을 찾은 뒤 다른 배열에 저장
//3. 저장 된 바깥 라인에서 부터 dfs 를 통해 최단 경로를 탐색

int map[MAX_SIZE][MAX_SIZE];
int line[MAX_SIZE][MAX_SIZE];

int visited[MAX_SIZE][MAX_SIZE];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int dy2[] = {-1,0,1,0,1,-1,1,-1};
int dx2[] = {0,1,0,-1,1,1,-1,-1};

int ans = 2e9;


void FloodFill(int y, int x)
{
    visited[y][x] = 1;
    
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        
        if(ny < 0 || ny >= MAX_SIZE || nx < 0 || nx >= MAX_SIZE)
            continue;
        if(visited[ny][nx] || map[ny][nx] == 1)
            continue;
        FloodFill(ny,nx);
    }
}

void FindLine()
{
    for(int y = 0; y <= MAX_SIZE; y++)
    {
        for(int x = 0; x <= MAX_SIZE; x++)
        {
            if(!visited[y][x])
                continue;
            
            for(int dir = 0; dir < 8; dir++)
            {
                int ny = y + dy2[dir];
                int nx = x + dx2[dir];
                if(ny < 0 || ny >= MAX_SIZE || nx < 0 || nx >= MAX_SIZE)
                    continue;

                if(map[ny][nx] == 1)
                    line[ny][nx] = 1;
            }
        }
    }
}


void FindShortCut(int y, int x,int ey, int ex, int step)
{
    if(y == ey && x == ex)
    {
        ans = min(ans,step);
        return;
    } 
    
    visited[y][x] = 1;
    
    
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        
        if(ny < 0 || ny >= MAX_SIZE || nx < 0 || nx >= MAX_SIZE)
            continue;
        if(visited[ny][nx] || line[ny][nx] == 0)
            continue;
        FindShortCut(ny,nx,ey,ex,step + 1);
    }
}


int solution(vector<vector<int>> rectangle, int characterX, int characterY, int itemX, int itemY) {

    for(int i = 0; i < rectangle.size(); i++)
    {
        int sx = rectangle[i][0] * 2;
        int sy = rectangle[i][1] * 2;
        int ex = rectangle[i][2] * 2;
        int ey = rectangle[i][3] * 2;
        
        for(int y = sy; y <= ey; y++)
        {
            for(int x = sx; x <= ex; x++)
            {
                map[y][x] = 1; 
            }
        }
        
    }
    
    FloodFill(0,0);
    FindLine();
    memset(visited,0,sizeof(visited));
    FindShortCut(characterY * 2,characterX * 2 ,itemY * 2,itemX * 2,0);
    
    // for(int  y = 50; y >= 0; y--)
    // {
    //     for(int x = 0; x <= 50; x++)
    //     {
    //         if(itemY == y && itemX == x)
    //             cout << "*" << " ";
    //         if(characterY == y && characterX == x)
    //             cout << "*" << " ";
    //         else 
    //             cout << line[y][x] << " ";
    //     }
    //     cout << "\n";
    // }
    
    return ans / 2;
}