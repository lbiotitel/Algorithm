#include <iostream>

using namespace std;

int map[51][51];
int trash[51][51];
int N,M;

int dir = 0;
//0 북 1 동 2 남 3서
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int robotX,robotY;

void input()
{
    cin >> N >> M;

    cin >> robotY >> robotX >> dir;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            cin >> map[i][j];
            if(map[i][j] == 0)
                trash[i][j] = 1;
        }
    }
}

bool isValid(int y, int x)
{
    if(map[y][x] == 1)
        return false;
    if(y < 0 || y >= N || x < 0 || x >= M)
        return false;

    return true;
}

int getReverseDir(int dir)
{
    return (dir + 2) % 4;
}

int solve()
{
    int count = 0;

    while(true)
    {
        //현재 칸이 청소되지 않은 경우 현재 칸 청소
        if(trash[robotY][robotX] == 1)
        {
            trash[robotY][robotX] = 0;
            count++;
            continue;
        }

        bool find = false;
        //현재 칸의 주변 4칸 중 청소되지 않은 빈칸이 없는 경우
        for(int d = 0; d < 4; d++)
        {
            int nextY = dy[d] + robotY;
            int nextX = dx[d] + robotX;
    
            if(isValid(nextY, nextX) && trash[nextY][nextX] == 1)
            {
                find = true;
                break;
            }
        }

        if(!find)
        {
            //바라보는 방향 반대편으로 이동 시야는 유지
            int rDir = getReverseDir(dir);
            int nextY = robotY + dy[rDir];
            int nextX = robotX + dx[rDir];
            if(isValid(nextY,nextX))
            {
                robotY = nextY;
                robotX = nextX;
            }else
                break;
            
        }else
        {
            //시계방향 90도 회전후 뒤집는다.
            dir = getReverseDir((dir + 1) % 4);
            int nextY = robotY + dy[dir];
            int nextX = robotX + dx[dir];
            if(isValid(nextY,nextX) && trash[nextY][nextX] == 1)
            {
                robotY = nextY;
                robotX = nextX;
            }
        }
    }


    return count;
}


int main() {
    input();

    cout << solve();
}