#include<iostream>
#include<algorithm>

int N,M,R;
int map[150][150];
int flag[150][150];
int back[150][150];

//각 명령에 따라 도미노를 넘어뜨린다.
void excuteCommand(int y,int x,char command)
{
    if(flag[y][x] == 1)return;

    int remain = 0;
    switch (command)
    {
    case 'E':
        remain = map[y][x];
        for(int i = x; i < M; i++)
        {
           remain--;
           if(flag[y][i] == 0)remain = std::max(remain,map[y][i]-1); 
           flag[y][i] = 1;
           if(remain == 0)break;
        }
        break;
    case 'W':
        remain = map[y][x];
        for(int i = x; i >= 0; i--)
        {
           remain--;
           if(flag[y][i] == 0)remain = std::max(remain,map[y][i]-1);
           flag[y][i] = 1;
           if(remain == 0)break;
        }
        break;
    case 'N':
        remain = map[y][x];
        for(int i = y; i >= 0; i--)
        {
           remain--;
           if(flag[i][x] == 0)remain = std::max(remain,map[i][x]-1);
           flag[i][x] = 1;
           if(remain == 0)break;
        }
        break;
    case 'S':
        remain = map[y][x];
        for(int i = y; i < N; i++)
        {
           remain--;
           if(flag[i][x] == 0)remain = std::max(remain,map[i][x]-1);
           flag[i][x] = 1;
           if(remain == 0)break;
        }
        break;
    }
}

//이전에 백업해둔 back 과 flag 배열을 비교해서 달리진 부분을 점수체크
int checkPoint()
{
    int count = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(flag[i][j] != back[i][j])count++;
        }
    }

    return count;
}

//배열의 데이터를 백업
void backUp()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            back[i][j] = flag[i][j];
        }
    }
}

//출력
void print()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(flag[i][j] == 0)std::cout << "S ";
            else std::cout << "F ";
        }
        std::cout << "\n";
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> R;

    for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)std::cin>>map[i][j];
    
    int ans = 0;
    for(int i = 1; i <= R*2; i++)
    {
        //각 라운드 실행
        if(i % 2 != 0)
        {
            int r,c;
            char command;
            std::cin >> r >> c >> command;

            excuteCommand(r-1,c-1,command);
            ans += checkPoint();
        }else{
            int r,c;
            std::cin >> r >> c;
            flag[r-1][c-1] = 0;
            backUp();
        }
    }

    std::cout << ans << "\n";
    print();
}