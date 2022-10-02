#include<iostream>
#include<vector>



int dy[] = {0,-1,0,1};
int dx[] = {1,0,-1,0};

int N;
int map[1025][1025];
std::vector<int> curve;



int count()
{
    int cnt = 0;

    for(int i = 0; i < 100; i++)
    {
        for(int j = 0; j < 100; j++)
        {
            if(map[i][j] == 1)
            {
                if(map[i][j+1] == 1 && map[i+1][j] == 1 && map[i+1][j+1] == 1)cnt++;
            }
        }
    }

    return cnt;
}

int main()
{
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int x,y,d,g;    
        std::cin >> x >> y >> d >> g;
        std::vector<int> makeG;
        makeG.push_back(d);

        for(int j = 0; j < g; j++)
        {
            for(int k = makeG.size()-1; k >= 0; k--)
            {
                makeG.push_back((makeG[k] + 1) % 4);
            }
        }

        map[y][x] = 1;

        for(int j = 0; j < makeG.size(); j++)
        {
            y = y + dy[makeG[j]];
            x = x + dx[makeG[j]];
            map[y][x] = 1;
        }
    }


    std::cout << count();
}