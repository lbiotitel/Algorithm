#include <string>
#include <vector>
#include<map>
#include<algorithm>
#include<iostream>
#include<set>
using namespace std;

//bfs를 통해서 구하면 될 거 같은 데
//그럼 visited를 어떤식으로 저장을 해놔야 하나 
// visited[y][x][]

//순서 d l r u
int dy[] = {1,0,0,-1};
int dx[] = {0,-1,1,0};
int visited[51][51][2501]; //y x 그리고 k 

char dirC[] = {'d','l','r','u'};

int K;
int R,C;
int N,M;

string ans = "";
bool isFind = false;

bool Check(int y, int x)
{
    if(y < 0 || y >= N || x < 0 || x >= M)
        return false;
    return true;
}

void Solve(int y, int x, string str)
{
    if(isFind)return;
    //현재 남은 k랑 그리고 e까지의 위치를 계산해서 부족하면 return
    if(str.size() == K)
    {
        if(y == R && x == C && !isFind)
        {
            ans = str;
            isFind = true;
            return;
        }
        return;
    }
    
    //탐색
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(!Check(ny,nx))continue;
        if(visited[ny][nx][str.size() + 1] == 0)
        {
            visited[ny][nx][str.size() + 1] = 1;
            Solve(ny,nx,str + dirC[dir]);
        }
    }
}

string solution(int n, int m, int x, int y, int r, int c, int k) {

    N = n; //세로
    M = m; //가로
    K = k;
    R = r - 1; 
    C = c - 1;
    
    string str = "";
    Solve(x - 1,y - 1,str);

    if(ans.size() == 0)
        return "impossible";    
    return ans;
}