#include <string>
#include<cstring>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

//bfs 로 품
//이동할때 미끄러지는 것을 구현해야함
//방문 처리 해아함

struct Node
{
    int y;
    int x;
};

vector<string> b;
Node startPos;
Node endPos;
int visited[101][101] = {false,};
int N,M;

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};


bool IsValid(int ny,int nx)
{
    if(ny < 0 || ny >= N || nx < 0 || nx >= M)
        return false;
    return true;
}

int Solve()
{
    queue<Node> q;
    q.push(startPos);
    visited[startPos.y][startPos.x] = 0;
    
    while(!q.empty())
    {
        Node now = q.front(); q.pop();
        if(now.y == endPos.y && now.x == endPos.x)
            return visited[now.y][now.x];
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = now.y;
            int nx = now.x;
            
            //최종 위치 찾아야함
            while(true)
            {
                int sy = ny + dy[dir];
                int sx = nx + dx[dir];
                if(!IsValid(sy,sx))break;
                if(b[sy][sx] == 'D')break;    
                ny = sy;
                nx = sx;
            }

            if(visited[ny][nx] == -1)
            {
                visited[ny][nx] = visited[now.y][now.x] + 1;
                q.push(Node({ny,nx}));
            }
        }
    }
    
    return -1;
}



int solution(vector<string> board) {
    int answer = 0;
    N = board.size();
    M = board[0].size();
    b = board;
    memset(visited, -1, sizeof(visited));
    
    cout << N << M;
    
    for(int i = 0; i < board.size(); i++)
    {
        for(int j = 0; j < board[i].size(); j++)
        {
            if(board[i][j] == 'R')
            {
                startPos.x = j;
                startPos.y = i;
            }else if(board[i][j] == 'G')
            {
                endPos.x = j;
                endPos.y = i;
            }
        }
    }
    
    answer = Solve();
    
    return answer;
}