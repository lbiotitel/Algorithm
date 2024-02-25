#include <string>
#include <vector>
#include<iostream>

using namespace std;

//2차원 배열 선언
//규칙1. 반시계방향으로 돌아갈때마다 처음에는 n번 그다음 부터는 n-1번으로 줄어듬
//규칙2. 2차원배열로 옆의 그림을 나타냈을 때 y + 1 -> x + 1 -> x - 1 y + 1 씩으로 변화함.
//n이 1000 으로 작으므로 n^2 풀이도 가능
void print(int n);
int map[1001][1001];

//dir 이 0 이면 아래 1이면 오른쪽 2이면 왼쪽대각선방향으로 지정
int dy[] = {1,0,-1};
int dx[] = {0,1,-1};

void solve(int n)
{
    int count = n;
    int dir = 0;
    int y = -1;
    int x = 0;
    int number = 1;
    while(count != 0)
    {
        for(int i = 0; i < count; i++)
        {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            map[ny][nx] = number++;
            y = ny;
            x = nx;
        }
        dir = (dir + 1) % 3;
        count--;
    }
}

void print(int n)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            cout << map[i][j];
        }
        cout << "\n";
    }
    cout << "\n";
}

void makeAns(vector<int>& ans, int n)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            ans.push_back(map[i][j]);
        }
    }
}

vector<int> solution(int n) {
    vector<int> answer;
    
    solve(n);
    
    makeAns(answer,n);
    
    return answer;
}