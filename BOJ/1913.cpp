#include<iostream>


int N;
int map[1000][1000];
int num;

int main()
{
    std::cin >> N;
    std::cin >> num;

    int index = 1;
    int startY = N / 2;
    int startX = N / 2;
    map[startY][startX] = index++;

    int limit = 1;
    int count = N * N;
    int dy[] = { -1,0,1,0 };
    int dx[] = { 0,1,0,-1 };
    int dir = 0;

    int ansY = 0;
    int ansX = 0;
    while (count != 0)
    {
        for (int i = 0; i < limit; i++)
        {
            count--;
            if (count == 0)break;
            int ny = startY + dy[dir];
            int nx = startX + dx[dir];
            map[ny][nx] = index++;
            if (map[startY][startX] == num)
            {
                ansY = startY;
                ansX = startX;
            }
            startY = ny;
            startX = nx;
        }
        dir++;
        if (dir % 2 == 0)limit++;
        dir %= 4;
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            std::cout << map[i][j] << " ";
        }
        std::cout << "\n";
    }

    std::cout << ansY+1 << " " << ansX+1;
}