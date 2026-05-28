#include <string>
#include <vector>
#include<algorithm>

using namespace std;

vector<vector<int>> Board;
int N,M;

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int Solve(int aRow, int aCol, int bRow, int bCol)
{
    if(Board[aRow][aCol] == 0)return 0;
    Board[aRow][aCol] = 0;
    
    int ret = 0;
    
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = aRow + dy[dir];
        int nx = aCol + dx[dir];
        if(ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
        if(Board[ny][nx] == 0)continue;
        
        int cnt = 1 + Solve(bRow,bCol,ny,nx);
        
        if(ret % 2 == 0)
        {
            if(cnt % 2 == 0)
            {
                ret = max(ret,cnt);
            }else
            {
                ret = cnt;
            }
        }else
        {
            if(cnt % 2 == 1)
            {
                ret = min(ret,cnt);
            }
        }
    }
    
    Board[aRow][aCol] = 1;
    
    return ret;
}


int solution(vector<vector<int>> board, vector<int> aloc, vector<int> bloc) {
  
    Board = board;
    N = board.size();
    M = board[0].size();
    
    
    return Solve(aloc[0],aloc[1],bloc[0],bloc[1]);
}