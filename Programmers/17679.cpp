#include <string>
#include <vector>
#include<iostream>
using namespace std;

//시뮬레이션 문제이다 그냥 주어진대로 구현하면 될거 같다
//조심해야할것이 바로 지우면 안되고 미리 지워야할 놈들을 체크하고
//나중에 한꺼번에 지워야한다. 그리고 각 열마다 아래에서 당기면 될 듯하다.

int M,N;
char Board[31][31];
int dy[] = {0,1,1};
int dx[] = {1,1,0};
int ans = 0;


void Fall(int col)
{
    int insertIndex = 0;
    for(int i = N - 1; i >= 0; i--)
    {
        if(Board[i][col] == '@')
        {
            insertIndex = i;
            break;
        }
    }
    
    
    int cursorIndex = insertIndex - 1;
    while(cursorIndex >= 0 && insertIndex >= 0)
    {
        if(Board[cursorIndex][col] != '@')
        {
            Board[insertIndex][col] = Board[cursorIndex][col];
            Board[cursorIndex][col] = '@';
            insertIndex--;
            cursorIndex--;
        }else cursorIndex -= 1;
    }
    
}

void print()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            cout << Board[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

//찾을때 현재 기준으로 오른쪽 대각선 오른쪽 밑 아래쪽이 전부 현재와 같으면 터뜨리지
void bomb()
{
    int pop[31][31];
    bool isPop = true;
    while(isPop)
    {
        isPop = false;
        fill(&pop[0][0], &pop[0][0] + (31 * 31), 0);

        for(int i = 0; i < N - 1; i++)
        {
            for(int j = 0; j < M - 1; j++)
            {
                if(Board[i][j] == '@')continue;
                //터뜨릴 수 있는 지 체크
                char current = Board[i][j];
                bool canPop = true;
                for(int dir = 0; dir < 3; dir++)
                {
                    int ny = i + dy[dir];
                    int nx = j + dx[dir];
                    if(Board[ny][nx] != current)
                    {
                        canPop = false;
                        break;
                    }
                }

                if(canPop)
                {
                    isPop = true;
                    pop[i][j] = 1;
                    for(int dir = 0; dir < 3; dir++)
                    {
                        int ny = i + dy[dir];
                        int nx = j + dx[dir];
                        pop[ny][nx] = 1;
                    } 
                }
            }
        }

        //터트릴 놈 없애기
        for(int i = 0; i < N; i++)
        {
            for(int j = 0; j < M; j++)
            {
                if(pop[i][j] == 1)
                {
                    Board[i][j] = '@';
                    ans++;
                }
            }
        }
        //떨구기
        for(int i = 0; i < M; i++)
        {
            Fall(i);
        }
    }
}


int solution(int m, int n, vector<string> board) {
    int answer = 0;
    
    for(int i = 0; i < board.size(); i++)
    {
        for(int j = 0; j < board[i].size(); j++)
        {
            Board[i][j] = board[i][j];
        }
    }

    M = m;
    N = n;
    
    bomb();
    
    return ans;
}