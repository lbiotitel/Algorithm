#include <string>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

pair<int,int> exitPos;
pair<int,int> switchPos;
pair<int,int> startPos;
int visited[101][101] = {0,};
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};


void bfs(vector<string> maps, int y, int x)
{
    int h = maps.size();
    int w = maps[0].size();
    
    queue<pair<int,int>> q;
    q.push({y,x});
    visited[y][x] = 1;
    
    while(!q.empty())
    {
        int y = q.front().first;
        int x = q.front().second;
        q.pop();
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if(ny < 0 || ny >= h || nx < 0 || nx >= w)continue;
            if(visited[ny][nx] == 0 && maps[ny][nx] != 'X')
            {
                visited[ny][nx] = visited[y][x] + 1;
                q.push({ny,nx});
            }
        }
        
    }
}

int solve(vector<string> maps)
{
     int h = maps.size();
    int w = maps[0].size();
    
    bfs(maps,startPos.first,startPos.second);
    
    if(visited[switchPos.first][switchPos.second] == 0)return -1;
    
    int switchDistance = visited[switchPos.first][switchPos.second] - 1;
    
    for(int i = 0; i < h; i++)
        for(int j = 0; j < w; j++)
            visited[i][j] = 0;
    
    bfs(maps,switchPos.first,switchPos.second);
    
    
    if(visited[exitPos.first][exitPos.second] == 0)return - 1;
    return visited[exitPos.first][exitPos.second] - 1 + switchDistance;
}

void findPos(vector<string> maps)
{
    for(int i = 0; i < maps.size(); i++)
    {
        for(int j = 0; j < maps[0].size(); j++)
        {
            if(maps[i][j] == 'S')startPos = make_pair(i,j);
            else if(maps[i][j] == 'L')switchPos = make_pair(i,j);
            else if(maps[i][j] == 'E')exitPos = make_pair(i,j);
        }
    }
}

int solution(vector<string> maps) {
    int answer = 0;
    
    findPos(maps);
    answer = solve(maps);
    
    return answer;
}