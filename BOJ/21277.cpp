#include<iostream>
#include<algorithm>


int N1,M1,N2,M2;
int map1[101][101];
int map2[101][101];
int back[101][101];
int ans = 20000;


void rotate()
{
    int tmp[101][101];

    for(int i = 0; i < N2; i++)
    {
        for(int j = 0; j < M2; j++)
        {
            tmp[j][N2-i-1] = map2[i][j];
        }
    }

    for(int i = 0; i < N2; i++)for(int j = 0; j  < M2; j++)map2[i][j] = 0;

    int tmp2 = N2;
    N2 = M2;
    M2 = tmp2;

    for(int i = 0; i < N2; i++)
    {
        for(int j = 0; j < M2; j++)
        {
            map2[i][j] = tmp[i][j];
        }
    }
}

bool paste(int y, int x)
{
    for(int i = y; i < y+N2; i++)
    {
        for(int j = x; j < x+M2; j++)
        {
            if(map1[i][j] == 0 && map2[i-y][j-x] == 1)map1[i][j] = 1;
            else if(map1[i][j] == 1 && map2[i-y][j-x] == 1)return false;
        }
    }
    return true;
}

void backUp(int arr1[101][101],int arr2[101][101])
{
    for(int i = 0; i < 51; i < i++)
    {
        for(int j = 0; j < 51; j++)
        {
            arr1[i][j] = arr2[i][j];
        }
    }
}


void flip()
{

    for(int i = 0; i < N1; i++)
    {
        for(int j = 0; j < M1/2; j++)
        {
            int tmp = map1[i][j];
            map1[i][j] = map1[i][M1-j-1];
            map1[i][M1-j-1] = tmp;
        }
    }

    for(int i = 0; i < N2; i++)
    {
        for(int j = 0; j < M2/2; j++)
        {
            int tmp = map2[i][j];
            map2[i][j] = map2[i][M2-j-1];
            map2[i][M2-j-1] = tmp;
        }
    }
}


int check()
{
    int maxC = 0;
    for(int i = 0; i < 51; i < i++)
    {
        for(int j = 0; j < 51; j++)
        {
            if(map1[i][j] != 0)maxC=std::max(j+1,maxC);
        }
    }

    int maxR = 0;
    for(int i = 0; i < 51; i++)
    {
        for(int j = 0; j < 51; j++)
        {
            if(map1[j][i] != 0)maxR=std::max(j+1,maxR);
        }
    }

    return maxR * maxC;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N1 >> M1;

    for(int i = 0; i < N1; i++)
    {
        std::string line;
        std::cin >> line;
        for(int j = 0; j < line.size(); j++){
            map1[i][j] = line[j] - '0';
        }
    }

    std::cin >> N2 >> M2;

    for(int i = 0; i < N2; i++)
    {
        std::string line;
        std::cin >> line;
        for(int j = 0; j < line.size(); j++){
            map2[i][j] = line[j] - '0';
        }
    }

    for(int i = 0; i < 51; i++)
    {
        for(int j = 0; j < 51; j++)
        {
            for(int f = 0; f <= 2; f++)
            {
                for(int rot = 0; rot < 4; rot++)
                {
                    backUp(back,map1);
                    if(paste(i,j))ans=std::min(ans,check());
                    backUp(map1,back);
                    rotate();
                }
                flip();
            }
        }
    }
    

    std::cout << ans;
}