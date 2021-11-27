#include<iostream>
#include<vector>
#include<algorithm>

int map[11][11];
int visited[11][11];
int ans = 1000000;
int end = 0;
std::vector<std::pair<int, int>> pos;
int paperRemain[5] = { 5,5,5,5,5 };
std::vector<std::vector<std::vector<int>>> paper =
{
    {
        {1}
    },
    {
        {1,1},
        {1,1}
    },
    {
        {1,1,1},
        {1,1,1},
        {1,1,1}
    },
    {
        {1,1,1,1},
        {1,1,1,1},
        {1,1,1,1},
        {1,1,1,1}
    },
    {
        {1,1,1,1,1},
        {1,1,1,1,1},
        {1,1,1,1,1},
        {1,1,1,1,1},
        {1,1,1,1,1}
    }
};


//붙이기가 가능한 종이인지 확인
bool check(int y, int x, int type)
{
    int row = paper[type].size();
    int col = paper[type].size();

    if (y + row > 10)return false;
    if (x + col > 10)return false;

    for (int i = y; i < y + row; i++)
    {
        for (int j = x; j < x + col; j++)
        {
            if (map[i][j] == 0)return false;
        }
    }

    return true;
}

int paste(int y, int x, int type)
{
    int skip = 0;
    int row = paper[type].size();
    int col = paper[type].size();

    for (int i = y; i < y + row; i++)
    {
        for (int j = x; j < x + col; j++)
        {
            map[i][j] = 0;
            skip++;
        }
    }

    return skip;
}

void clean(int y, int x, int type)
{
    int skip = 0;
    int row = paper[type].size();
    int col = paper[type].size();

    for (int i = y; i < y + row; i++)
    {
        for (int j = x; j < x + col; j++)
        {
            map[i][j] = 1;
        }
    }
}


void solve(int count,int sy,int sx)
{
    if(count >= ans)return;
    if(end == 0)
    {
        ans = std::min(ans, count);
        return;
    }


    int back[11][11];

    for(int i = sy; i < 10; i++)
    {
        for(int j = sx; j < 10; j++)
        {
            if(map[i][j] == 1)
            {
                for (int type = 4; type >= 0; type--)
                {
                    if (check(i, j, type) && paperRemain[type] > 0)
                    {
                        int skip = paste(i, j, type);
                        end -= skip;
                        paperRemain[type]--;
                        solve(count + 1,i,j+type+1);
                        paperRemain[type]++;
                        clean(i, j, type);
                        end += skip;
                    }
                }
                return;
            }
        }
        sx = 0;
    }
}

int main()
{
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 1)end++;
        }
    }

    solve(0,0,0);


    if (ans == 1000000)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}