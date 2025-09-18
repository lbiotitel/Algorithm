#include <iostream>
#include<string.h>
using namespace std;


#define N 19

int map[N][N];

int dy[] = {0, 1, 1, -1}; 
int dx[] = {1, 0, 1, 1};


int Search(int node, int dir,int y, int x)
{

    int ret = 1;
    int ny = y + dy[dir];
    int nx = x + dx[dir];

    if(ny < 0 || ny >= N || nx < 0 || nx >= N)
        return ret;
    if(map[ny][nx] != node)
        return ret;

    ret += Search(node,dir,ny,nx);

    return ret;
}

void Solve()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(map[i][j] != 0)
            {
                for(int dir = 0; dir < 4; dir++)
                {
                    int by = i - dy[dir];
                    int bx = j - dx[dir];

                    if(bx >= 0 && bx < N && by >= 0 && by < N)
                    {
                        if(map[by][bx] == map[i][j])
                            continue;
                    }

                    
                    int cnt = Search(map[i][j], dir, i,j);
                    if(cnt == 5)
                    {
                        cout << map[i][j] << "\n";
                        cout << i + 1 << " " << j + 1;
                        return;
                    }
                }
            }
        }
    }



    cout << "0";
}

int main() {

    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            cin >> map[i][j];

    Solve();
    
    return 0;
}