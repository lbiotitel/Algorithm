#include<iostream>
#include<vector>


int N,M;
int map[2001][2001];
int airMap[2001][2001];
std::vector<std::pair<int,int>> air;
std::vector<std::pair<int,int>> product;
void checkProduct(int,int,int);


bool check(int num){
    if(num == 1 || num == 2 || num == 3 || num == 4 || num == 9)return false;
    return true;
}

void wind(int y, int x ,int dir)
{
    switch(dir)
    {
        //위쪽
        case 0:
            for(int i = y-1; i >= 0; i--)
            {
                if(check(map[i][x]))airMap[i][x] = 5;
                else {
                    airMap[i][x] = 5;
                    return;
                }
            }
        break;

        //오른쪽
        case 1:
            for(int i = x+1; i < M; i++)
            {
                if(check(map[y][i]))airMap[y][i] = 6;
                else {
                    airMap[y][i] = 6;
                    return;
                }
            }
        break;

        //아래쪽
        case 2:
            for(int i = y+1; i < N; i++)
            {
                if(check(map[i][x]))airMap[i][x] = 7;
                else{
                    airMap[i][x] = 7;
                    return;
                }
            }
        break;

        //왼쪽
        case 3:
            for(int i = x-1; i >= 0; i--)
            {
                if(check(map[y][i]))airMap[y][i] = 8;
                else {
                    airMap[y][i] = 8;
                    return;
                }
            }
        break;
    }

    return;
}

void checkProduct(int y,int x,int type)
{
    //물건의 타입마다 분기 처리
    
    if(type == 1)
    {
        if(airMap[y][x] == 7)wind(y,x,2);
        if(airMap[y][x] == 5)wind(y,x,0);
    }else if(type == 2)
    {
        if(airMap[y][x] == 8)wind(y,x,1);
        if(airMap[y][x] == 6)wind(y,x,3);
    }else if(type == 3)
    {
        if(airMap[y][x] == 8)wind(y,x,2);
        if(airMap[y][x] == 6)wind(y,x,0);
        if(airMap[y][x] == 7)wind(y,x,3);
        if(airMap[y][x] == 5)wind(y,x,1);
    }else if(type == 4)
    {
        if(airMap[y][x] == 8)wind(y,x,0);
        if(airMap[y][x] == 6)wind(y,x,2);
        if(airMap[y][x] == 7)wind(y,x,1);
        if(airMap[y][x] == 5)wind(y,x,3);
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    int count = 0;
    std::cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 9){
                air.push_back({i,j});
            }
            else if(map[i][j] != 0)product.push_back({i,j});
        }
    }

    //에어컨 위치에서 상 하 좌 우 로 바람을 뿌린다.
    for(int i = 0; i < air.size(); i++)
    {
        wind(air[i].first,air[i].second, 0);
        wind(air[i].first,air[i].second, 1);
        wind(air[i].first,air[i].second, 2);
        wind(air[i].first,air[i].second, 3);
        airMap[air[i].first][air[i].second] = 9;
        for(int i = 0; i < product.size(); i++)
        {
            int y = product[i].first;
            int x = product[i].second;
            checkProduct(y,x,map[y][x]);
        }
    }

    for(int i = 0; i < product.size(); i++)
        {
            int y = product[i].first;
            int x = product[i].second;
            checkProduct(y,x,map[y][x]);
        }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(airMap[i][j] != 0)count++;
        }
    }

    std::cout << count;

     std::cout << "\n";
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            std::cout<<airMap[i][j] << " ";
        }
        std::cout << "\n";
    }
}