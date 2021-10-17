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
            //아무것도 없는 공간이면 폭탄채우기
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
                //현재터질 폭탄정보를 큐에 저장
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
            //터뜨릴 곳이 터트려질 폭탄이면 무시한다.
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
    //문제에 주어진 조건대로 실행
    for(int i = 1; i <= N; i++)
    {
        //처음 1초는 아무것도 안한다.
        if(i == 1)continue;
        //폭탄을 전부채운다.
        if(bomb == false)
        {
            fillBomb(i);
            bomb = true;
        }
        //폭탄을 터뜨린다.
        if(bomb){
            explosion(i);
            bomb = false;
        }
    }


    //출력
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