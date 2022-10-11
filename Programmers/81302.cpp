#include <string>
#include <vector>

using namespace std;

// 응시자 p 테이블 0 파티션 x
// 맨헤튼 거리 = abs(x1-x2) + abs(y1-y2) 의 거리가 1초과여야함
// 일단 상하좌우 대각선을 다 확인해 보았을 때 바로 옆에 붙어있으면 안된다,
// 근데 파티션으로 가려져 있으면 된다.

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int ddy[] = {1,1};
int ddx[] = {1,-1};

int N = 5;

bool CheckRange(int y, int x)
{
    if(y < 0 || y >= N || x < 0 || x >= N)
        return false;
    return true;
}

bool Solve(vector<string>& place)
{
    //이녀석이 이미 거리두기를 안지켰는지 미리 저장해놔야할듯
    int visited[5][5] = {0,};
    
    for(int y = 0; y < place.size(); y++)
    {
        for(int x = 0; x < place.size(); x++)
        {
            //응시자 일시 확인
            if(place[y][x] == 'P')
            {
                //일단 먼저 상하좌우 확인
               for(int dir = 0; dir < 4; dir++)
                {
                    int ny = y + dy[dir];
                    int nx = x + dx[dir];
                    if(CheckRange(ny,nx))
                    {
                        if(place[ny][nx] == 'P')
                        {
                            return false;
                        }
                    }
                }
                
                //2칸 거리 확인
                for(int dir = 0; dir < 4; dir++)
                {
                    int ny = y + (dy[dir] * 2);
                    int nx = x + (dx[dir] * 2);
                    int preY = y + dy[dir];
                    int preX = x + dx[dir];
                    if(CheckRange(ny,nx))
                    {
                        if(place[ny][nx] == 'P')
                        {
                            if(place[preY][preX] == 'X')continue;
                            return false;
                        }
                    }
                }
                
                //대각선 확인
                //대각선은 2개의 경우가 있는데 
                /*
                    p x   x p
                    x p   p x
                */
                //오른쪽 아래에 있을 시
                
                for(int dir = 0; dir < 2; dir++)
                {
                    int nextY = y + ddy[dir];
                    int nextX = x + ddx[dir];
                    if(!CheckRange(nextY,nextX))continue;
                    if(place[nextY][nextX] == 'P')
                    {
                        if(place[y+1][x] != 'X' || place[nextY-1][nextX] != 'X')
                        {
                            return false;
                        }
                    }
                }

            }
        }
    }
     
    return true;
}

vector<int> solution(vector<vector<string>> places) {
    vector<int> answer;
    
    for(int i = 0; i < places.size(); i++)
    {
        bool res = Solve(places[i]);   
        if(res)answer.push_back(1);
        else answer.push_back(0);
    }
    
    return answer;
}