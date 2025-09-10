#include <iostream>
#include<cmath>
#include<set>
#include<string>
using namespace std;

int N,M,Q,K;
char map[301][301];
int dp[301][301];


void Solve(int y, int x,int who)
{
    if(y < 0 || y >= N || x < 0 || x >= M)
        return;
    if(map[y][x] == '#')
        return;
    if(dp[y][x] != -1)
        return;
    if(y == N - 1 && x == M - 1)
    {
        dp[y][x] = who;
        return; 
    }
    
    dp[y][x] = who;

    
    //오른쪽 대각선
    for(int i = 1; i <= K ; i++)
    {
        int ny = y + i;
        int nx = x + i;
        Solve(ny,nx,!who);
    }

    //아래로
    int ny = y + 1;
    Solve(ny,x,!who);

    //오른쪾
    int nx = x + 1;
    Solve(y,nx,!who);

}

void InitDp()
{
    for(int i = 0; i < N; i++)
        for(int j = 0; j < M; j++)
            dp[i][j] = -1;
}


int main() {

    cin >> N >> M >> K;

    for(int i = 0; i < N; i++)
    {
        string input; cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j];
        }
    }

    InitDp();

    cin >> Q;

    for(int i = 0; i < Q; i++)
    {
        int y,x;
        cin >> y >> x;
        Solve(y - 1,x - 1,0);

        string str = dp[N-1][M-1] ? "First": "Second";
        cout << str << "\n";
        InitDp();
    }

    
    return 0;
}