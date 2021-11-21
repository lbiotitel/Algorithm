#include<iostream>
#include<algorithm>
#include<vector>

int N,M;
int map[21][11];
int ans = 0;

int check(std::vector<std::vector<int>> &drill, int y, int x, int size)
{
    int cost = size * size + (size + 1) * (size + 1);
    int get = 0;
    int count = 0;
    for(int i = 0; i < drill.size(); i++)
    {
        for(int j = 0; j < drill[0].size(); j++)
        {
            if(i+y < 0 || i+y >= N || j+x < 0 || j+x >= N)continue;
            if(drill[i][j] == 1 && map[i+y][j+x] == 1)
            {
                get += M;
                count++;
            }
        }
    }
    int remain = get - cost;

    if(remain > 0)
    {
        return count;
    }
    else return 0;
}

std::vector<std::vector<int>> createDrill(int size)
{
    int SIZE = size * 2 + 1;
    std::vector<std::vector<int>> drill(SIZE,std::vector<int>(SIZE));

    int left = SIZE / 2;
    int right = SIZE / 2;

    for(int i = 0; i < SIZE; i++)
    {
        for(int j = left; j <= right; j++)
        {
            drill[i][j] = 1;
        }
        if(i < size)
        {
            left--;
            right++;
        }else
        {
            left++;
            right--;
        }
    }

    return drill;
}

int main()
{
    std::cin >> N >> M;
    for(int i = 0; i < N; i++)for(int j = 0; j < N; j++)std::cin >> map[i][j];
    
    
    for(int row = -40; row <= N + 40; row++)
    {
        for(int col = -40; col <= N + 40; col++)
        {
            for(int size = 0; size <= 20; size++)
            {
                std::vector<std::vector<int>> drill = createDrill(size);
                ans = std::max(check(drill,row,col,size),ans);
            }       
        }
    }

    std::cout << ans;
}

