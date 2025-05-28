#include<iostream>

using namespace std;


//C 와 R의 최대 크기는 1000 최악의 경우 1000 X 1000 = 1000000
//좌석을 배정하는 시간 CxR 특정한 좌석을 찾는데 걸리는 시간 CxR
//2x(CxR) => 200만 정도 충분히 가능

int C,R; 
int K;
int map[1001][1001];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void SetSeat()
{
    int dir = 0; // 0 위 1 우 2 밑 3 왼
    int moveX = 0;
    int moveY = R - 1;
    int number = 1;
    int lastNumber = R * C + 1;

    map[moveY][moveX] = number++; 

    while(true)
    {
        if(map[moveY][moveX] == K)
        {
            cout << moveX + 1 << " " << (R - moveY);
            exit(0);
        } 

        if(number == lastNumber)
            break;

        int nextY = moveY + dy[dir];
        int nextX = moveX + dx[dir];

        if(nextX < 0 || nextX >= C || nextY < 0 || nextY >= R
         || map[nextY][nextX] != 0)
        {
            dir = (dir + 1) % 4;
            continue;
        }

        map[nextY][nextX] = number++; 
        moveY = nextY;
        moveX = nextX;

    }
}

int main()
{
    cin >> C >> R;
    cin >> K;

    SetSeat();

    cout << "0";
}