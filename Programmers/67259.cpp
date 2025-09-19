#include <string>
#include <vector>
#include<queue>
#include<string.h>
#include<iostream>
using namespace std;

int visited[25][25][5];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

struct Node{
    int y;
    int x;
    int dir;
};

int solution(vector<vector<int>> board) {
    int answer = 2e9;
    
    int N = board.size();
    
    for(int y = 0; y < N; y++)
        for(int x = 0; x < N; x++)
            for(int dir = 0; dir < 4; dir++)
                visited[y][x][dir] = 2e9;
        
    
    queue<Node> q;
    q.push({0,0,1});
    q.push({0,0,2});
    visited[0][0][1] = 100;
    visited[0][0][2] = 100;
    

    
    while(!q.empty())
    {
        Node now = q.front();
        q.pop();
        

        int y = now.y;
        int x = now.x;
        int currentDir = now.dir;
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            
            int cost = 100;
            if(currentDir != dir)
                cost = 600;
            
            if(ny < 0 || ny >= N || nx < 0 || nx >= N)
                continue;
            if((visited[y][x][currentDir] + cost > visited[ny][nx][dir]) || board[ny][nx] == 1)
                continue;
            
            visited[ny][nx][dir] = visited[y][x][currentDir] + cost;
            q.push({ny,nx,dir});
        }
    }
    
     for(int c = 0; c < 4; c++)
    {
        if(visited[N - 1][N - 1][c] == 0)
            continue;
        answer = min(visited[N - 1][N - 1][c],answer);
    }
    
    

    
    
    return answer - 100;
}