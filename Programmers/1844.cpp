#include<vector>
#include<queue>
#include<iostream>
using namespace std;


int visited[101][101] = {0,};
int dy[] = {0,1,0,-1};
int dx[] = {1,0,-1,0};

void bfs(vector<vector<int>> maps)
{
    int h = maps.size();
    int w = maps[0].size();
    
    queue<pair<int,int>> q;
    visited[0][0] = 1;
    q.push({0,0});
    
    while(!q.empty())
    {
        pair<int,int> now = q.front(); 
        q.pop();
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = now.first + dy[dir];
            int nx = now.second + dx[dir];
            if(ny < 0 || ny >= h || nx < 0 || nx >= w)continue;
            if(visited[ny][nx] == 0 && maps[ny][nx] == 1)
            {
                visited[ny][nx] = visited[now.first][now.second] + 1;
                q.push({ny,nx});
            }
        }
    }
}

int solution(vector<vector<int> > maps)
{
    bfs(maps);
    
    
    if(visited[maps.size() - 1][maps[0].size() - 1] == 0)return -1;
    else return visited[maps.size() - 1][maps[0].size() - 1];
}