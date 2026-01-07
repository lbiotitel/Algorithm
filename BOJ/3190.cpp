#include <iostream>
#include<vector>
#include<deque>
using namespace std;

struct Pos
{
    int y;
    int x;
};

int currentDir = 1; //0북 1동 2남 3서
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

bool isEat[101];
vector<Pos> apple;
vector<pair<int,char>> command;
int N;
int K;
int L;
deque<Pos> snake;

void input()
{
    cin >> N >> K;

    for(int i = 0; i < K; i++)
    {
        int y;
        int x;
        cin >> y >> x;
        apple.push_back(Pos({y - 1,x - 1}));
    }
    
    cin >> L;
    
    for(int i = 0; i < L; i++)
    {
        int time; char c;
        cin >> time >> c; 
        command.push_back({time,c});
    }

    snake.push_back(Pos({0,0}));
}

pair<int,int> getCurrentCommand(int time)
{
    for(int i = 0; i < command.size(); i++)
    {
        if(command[i].first == time)
            return command[i];
    }

    return pair<int,char>({-1,'0'});
}

//벽또는 몸에 닿았는지 확인
bool isValid(int y, int x)
{
    if(y < 0 || y >= N || x < 0 || x >= N)
        return false;

    for(int i = 1; i < snake.size(); i++)
    {
        if(snake[i].x == x && snake[i].y == y)
            return false;
    }

    return true;
}


int solve()
{
    
    //명령은 최대 10000이하로 들어온다
    //따라서 10000초 이하로 시뮬레이션을 돌리면된다.
    int time;
    for(time = 1; time <= 10000; time++)
    {
     
        //print(time);
        pair<int,int> currentCommand = getCurrentCommand(time);
        
        //명령이 없으면 현재 방향으로 전진
        Pos head = snake[0];
        int nextX = head.x + dx[currentDir];
        int nextY = head.y + dy[currentDir];

        if(isValid(nextY,nextX))
        {
            //다음 위치에 사과가 있다면.
            bool isApple = false;
            for(int i = 0; i < apple.size(); i++)
            {
                if(isEat[i])
                    continue;
                if(apple[i].x == nextX && apple[i].y == nextY)
                {
                    isEat[i] = true;
                    isApple = true;
                    break;
                }
            }

            if(isApple)
            {
                snake.push_front(Pos({nextY,nextX}));
            }else
            {
                //머리를 옮기고 뒤에 꼬리를 짤라서 움직인 것 처럼 만듬
                snake.push_front(Pos({nextY,nextX}));
                snake.pop_back();

            }   
        }else
            break;

        //명령이 있으면 조건 처리
        if(currentCommand.first != -1)
        {
            if(currentCommand.second == 'D')
            {
                currentDir = (currentDir + 1) % 4;
            }else if(currentCommand.second == 'L')
            {
                currentDir = (currentDir - 1);
                if(currentDir < 0)
                    currentDir = 3;
            }
            
        }
    }

    return time;
}

int main() {

    input();
    cout << solve();
}