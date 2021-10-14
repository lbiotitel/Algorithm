#include<iostream>
#include<memory.h>

char map[4000][7000];
int N;

void solve(int size,int x,int y)
{
    if (size == 3)
    {
        map[y][x] = '*';
        map[y + 1][x - 1] = '*';
        map[y + 1][x + 1] = '*';
        map[y+2][x-2] = '*';
        map[y+2][x-1] = '*';
        map[y+2][x] = '*';
        map[y+2][x+1] = '*';
        map[y+2][x+2] = '*';
        return;
    }
    

    solve(size / 2,x, y);
    solve(size / 2, x - (size / 2), y + (size / 2));
    solve(size / 2, x + (size / 2), y + (size / 2));
}

int main() {

    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    std::cin >> N;


    memset(map, ' ', sizeof(map));

    solve(N,(N*2-1)/2,0);


    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N * 2; j++)
        {
            std::cout << map[i][j];
        }
        std::cout << "\n";
    }

}