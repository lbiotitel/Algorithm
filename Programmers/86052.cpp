#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

//격자 범위를 넘어가면 반대 편으로 돌아간다.
//배열을 이용해서 만들면 될 듯 하다.
//그리고 아마 모든 SLR을 시작점으로 해서 최대 길이를 구해봐야할 듯하다
//근데 SLR모든 지점에 모든 방향으로 출발해아야 할듯 한데
//그리고 출발했을 때 모든 노드들을 한번씩 다 만나야 한다 그래야 사이클이 있음
//제일 처음 시작했을 때의 DIR과 Y X로 돌아온다면 그게 사이클을 가진 거고 그 때가
//BASE CASE 이다.

char map[501][501];
int H,W;

//출발했을 때의 위치와 방향
int sy;
int sx;
int sDir;

// 0 동 1 남 2 서 3북
int dy[] = {0,1,0,-1};
int dx[] = {1,0,-1,0};
int visited[501][501][4];
int length;
bool noCycle = false;

bool IsValid(int y ,int x)
{
    if(y < 0 || y >= H || x < 0 || x >= W)
        return false;
    return true;
}

void Solve(int y, int x,int dir, int len)
{
    //cout << y << " " << x << " " << dir << " " << len << "\n";
    if(len > 0 && y == sy && x == sx && dir == sDir)
    {
        //처음 시작으로 돌아왔을 때
        length = len;
        return;
    }
    if(visited[y][x][dir] == 1)
    {
        noCycle = true;
        return;
    }
    
    visited[y][x][dir] = 1;
    //현재 발판에 해당하는 문자열에 따라 방향 바꿈
    
    if(map[y][x] == 'R')
    {
        dir = (dir + 1) % 4;
    }else if(map[y][x] == 'L')
    {
        dir = (dir + 3) % 4;
    }
    
    int ny,nx;
    ny = y + dy[dir];
    nx = x + dx[dir];
    //근데 가기전에 만약 격자를 벗어나면 반대 위치로 옮겨야 함 dir에 따라
    if(!IsValid(ny,nx))
    {
        if(dir == 0) nx = 0;
        else if(dir == 1) ny = 0;
        else if(dir == 2) nx = W - 1;
        else if(dir == 3) ny = H - 1;
    }
     
    Solve(ny,nx,dir,len + 1);
}

vector<int> solution(vector<string> grid) {
    vector<int> answer;
    
    for(int i = 0; i < grid.size(); i++)
    {
        for(int j = 0; j < grid[i].size(); j++)
        {
            map[i][j] = grid[i][j];
        }
    }
    
    fill(&visited[0][0][0], &visited[0][0][0] + (501 * 501 * 4), 0);
    H = grid.size();
    W = grid[0].size();
    
    for(int y = 0; y < H; y++)
    {
        for(int x = 0; x < W; x++)
        {
            for(int dir = 0; dir < 4; dir++)
            {
                noCycle = false;
                sy = y;
                sx = x;
                sDir = dir;
                Solve(y,x,dir,0);    
                
                //여기서 모든 사이클인지 판별
                if(!noCycle)
                    answer.push_back(length);
                length = 0;
            }
        }
    }
    
    sort(answer.begin(), answer.end());
    
    return answer;
}