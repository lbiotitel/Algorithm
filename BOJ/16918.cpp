#include<iostream>
#include<queue>

char map[201][201];
int check[201][201];
int R,C,N;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};



//폭탄채우기
void fillBomb(int current)
{

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(check[i][j] == -1)check[i][j] = current;
        }
    }
}


void explosion(int current)
{

    
    std::queue<std::pair<int,int>> queue;
    
    //시간이 경과한폭탄 체크
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(check[i][j]+3 == current)
            {
                queue.push({i,j});
            }
        }
    }


    //상하좌우 터뜨리기
    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        check[y][x] = -1;
        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(ny >= R || ny < 0 || nx >= C || nx < 0)continue;
            if(check[ny][nx] == current)continue;
            check[ny][nx] = -1;
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> R >> C >> N;


    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; ++j)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 'O'){
                check[i][j] = 0;
            }else{
                check[i][j] = -1;
            }
        }
    }

    bool bomb = false;
    for(int i = 1; i <= N; i++)
    {
        if(i == 1)continue;
        if(bomb == false)
        {
            fillBomb(i);
            bomb = true;
        }
        if(bomb){
            explosion(i);
            bomb = false;
        }
    }

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; ++j)
        {
            if(check[i][j] == -1)std::cout << '.';
            else std::cout << 'O';
        }
        std::cout << "\n";
    }


}