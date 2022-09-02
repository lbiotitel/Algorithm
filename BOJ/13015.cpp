#include<iostream>

int N;
char map[400][401];
int visited[400][401];


int dy[] = { -1,0,1,0 };
int dx[] = { 0,1,0,-1 };


void print(int height, int width)
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            std::cout << visited[i][j];
        }
        std::cout << '\n';
    }
    std::cout << "\n";
}


void fill(int y, int x, int height, int width)
{
    visited[y][x] = 1;
    for (int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if (ny < 0 || ny >= height || nx < 0 || nx >= width)continue;
        if (map[ny][nx] == 1)continue;
        if (visited[ny][nx] == 0)
        {
            fill(ny, nx, height, width);
        }
    }
}


void solve()
{


    int height = N * 2 - 1;
    int width = height * 2 - 1;
    int midY = height / 2;
    int midX = width / 2;

    int offset = N - 1;


    map[midY][midX] = 1;
    map[midY][midX + offset] = 1;
    map[midY][midX - offset] = 1;



    for (int i = 1; i <= N - 1; i++)
    {
        map[midY - i][midX - i] = 1;
        map[midY - i][midX + i] = 1;
    }

    for (int i = 1; i <= N - 1; i++)
    {
        map[midY + i][midX - i] = 1;
        map[midY + i][midX + i] = 1;
    }

    for (int i = 1; i <= N - 1; i++)
    {
        map[midY - i][midX + offset + i] = 1;
        map[midY - i][midX - offset - i] = 1;
    }

    for (int i = 1; i <= N - 1; i++)
    {
        map[midY + i][midX + offset + i] = 1;
        map[midY + i][midX - offset - i] = 1;
    }

    for (int i = 0; i < N; i++)
    {
        map[0][i] = 1;
        map[height - 1][i] = 1;
    }

    for (int i = width; i > width - N; i--)
    {
        map[0][i] = 1;
        map[height - 1][i] = 1;
    }

    fill(midY, midX + offset + 1, height, width);

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            if (map[i][j] == 1)std::cout << "*";
            else if (map[i][j] == 0) std::cout << " ";
            if (visited[i][j + 1] == 1 || (i == 0 && j == width - 1))
            {
                std::cout << "\n";
                break;
            }
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    solve();


    /*int height = N * 2 - 1;
    int width = height * 2 - 1;
    print(height, width);*/

}