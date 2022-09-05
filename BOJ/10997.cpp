#include<iostream>



int width;
int height;
int N;


int map[400][400];

int sy;
int sx; 
int increase = 2;
int dir = 0;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    std::cin >> N;

    width = (N - 1) * 4 + 1;
    height = width + 2;

    if(N == 1)
    {
        std::cout << "*";
        return 0;
    }

    sy = height / 2 + 1;
    sx = width / 2;

    map[sy][sx] = 1;
    
    int cnt = 0;
    while(true)
    {
        if(sy == 0 && sx == width+1)break;
        cnt++;
        if(cnt == 3)
        {
            increase += 2;
            cnt = 1;
        }

        if(dir == 0)
        {
            for(int i = 1; i <= increase; i++)
            {
                map[sy-i][sx] = 1;
            }
            sy -= increase;
            dir = 1;
            continue;
        }else if(dir == 1)
        {
            for(int i = 1; i <= increase; i++)
            {
                map[sy][sx+i] = 1;
            }
            sx += increase;
            dir = 2;
            continue;
        }else if(dir == 2)
        {
            for(int i = 1; i <= increase; i++)
            {
                map[sy+i][sx] = 1;
            }
            dir = 3;
            sy += increase;
            continue;
        }else if (dir == 3)
        {
            for(int i = 1; i <= increase; i++)
            {
                map[sy][sx-i] = 1;
            }
            sx -= increase;
            dir = 0;
            continue;
        }
    }

 
    for(int i = 0; i < height; i++)
    {
        if(i == 1)
        {
            std::cout << "*\n";
            continue;
        }
        for(int j = 0; j < width; j++)
        {
            if(map[i][j] == 1)std::cout << "*";
            else std::cout << " ";
        }
        std::cout << "\n";
    }
}