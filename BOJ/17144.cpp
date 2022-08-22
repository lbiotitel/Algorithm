#include<iostream>
#include<vector>


int R,C,T;
int map[51][51];

struct Pos{
    int y;
    int x;
};

//공기 청소기의 위쪽과 아래쪽 위치저장
Pos up,down;


//입력
void input()
{
    std::cin >> R >> C >> T;
    bool find = false;
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == -1 && find == false)
            {
                up.y = i;
                up.x = j;
                find = true;
            }else if(map[i][j] == -1 && find == true)
            {
                down.y = i;
                down.x = j;
            }
        }
    }
}

//미세먼지 확산
void spread() {

    int dy[] = {-1,0,1,0};
    int dx[] = {0,1,0,-1};

    int backUp[51][51] = {0,};

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(map[i][j] > 0)
            {
                int count = 0;
                for(int dir = 0; dir < 4; dir++)
                {
                    int ny = i + dy[dir];
                    int nx = j + dx[dir];
                    if(map[ny][nx] == -1)continue;
                    if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
                    backUp[ny][nx] += map[i][j] / 5;
                    count++; 
                }
                map[i][j] -= (map[i][j] / 5) * count;
            }
        }
    }

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            map[i][j] += backUp[i][j];
        }
    }
}

//공기청정기 작동
void clear()
{
    //위쪽 공기
    for(int y = up.y-1; y > 0; y--)
    {
        map[y][0] = map[y-1][0];
    }

    for(int x = 0; x < C-1; x++)
    {
        map[0][x] = map[0][x+1];
    }

    for(int y = 0; y < up.y; y++)
    {
        map[y][C-1] = map[y+1][C-1];
    }

    for(int x = C-1; x > 1; x--)  
    {
        map[up.y][x] = map[up.y][x-1];
    }

    map[up.y][1] = 0;

    //아래쪽 공기

    for(int y = down.y+1; y < R; y++)
    {
        map[y][0] = map[y+1][0];
    }

    for(int x = down.x; x < C-1; x++)
    {
        map[R-1][x] = map[R-1][x+1];
    }

    for(int y = R-1; y > down.y; y--)
    {
        map[y][C-1] = map[y-1][C-1];
    }

    for(int x = C-1; x > down.x+1; x--)
    {
        map[down.y][x] = map[down.y][x-1];
    }

    map[down.y][1] = 0;
}


void print()
{
    std::cout << "\n";
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            std::cout << map[i][j] << "  ";
        }
        std::cout << "\n";
    }
}

//남은 미세먼저 계산
int sum()
{
    int sum = 0;

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(map[i][j] > 0)sum += map[i][j];
        }
    }

    return sum;
}


int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    input();

    for(int i = 0; i < T; i++)
    {
        //print();
        spread();
        clear();
        //print();
    }


    //print();
    std::cout << sum();

}