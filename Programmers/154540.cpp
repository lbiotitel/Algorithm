#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
#include<cstring>
using namespace std;

int width;
int height;
vector<string> map;
vector<int> ans;
int visited[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1,0};

int cnt = 0;

bool IsValid(int y, int x)
{
    if(y < 0 || y >= height || x < 0 || x >= width)
        return false;
    return true;
}

int Solve(int y, int x)
{
    visited[y][x] = 1;
    int value = map[y][x] - '0';
    
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(!IsValid(ny,nx))continue;
        if(visited[ny][nx] == 1)continue;
        if(map[ny][nx] != 'X')
        {
            value += Solve(ny,nx);
        }
    }
    
    return value;
}

vector<int> solution(vector<string> maps) {
 
    map = maps;
    width = maps[0].size();
    height = maps.size();
    
    memset(visited,0,sizeof(visited));
    
    for(int i = 0; i < maps.size(); i++)
    {
        for(int j = 0; j < maps[0].size(); j++)
        {
            if(maps[i][j] != 'X')
            {
                if(visited[i][j] == 1)continue;
                cnt = Solve(i,j);
                ans.push_back(cnt);
            }
        }
    }
    
    sort(ans.begin(),ans.end());
    
    if(ans.size() == 0)
        ans.push_back(-1);
    
    return ans;
}