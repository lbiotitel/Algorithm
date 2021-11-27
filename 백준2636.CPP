#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

int R,C;
int map[101][101];
int visited[101][101];
int backUp[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int size = 0;
int time = 0;

//치즈가 다 녹았는지 체크
bool check()
{
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(map[i][j] == 1)return false;
        }
    }

    return true;
}

//녹아야하는 부분을 찾기위해 어느 부분이 공기인지 전부 찾는다
void findMeltArea()
{
    std::queue<std::pair<int,int>> queue;
    queue.push({0,0});
    visited[0][0] = 1;

    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
            if(visited[ny][nx] == 0 && backUp[ny][nx] == 0)
            {
                visited[ny][nx] = 1;
                backUp[ny][nx] = 7;
                queue.push({ny,nx});
            }
        }
    }

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            visited[i][j] = 0;
        }
    }
}

//맵의 상태를 백업
void back(int arr1[101][101], int arr2[101][101])
{
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            arr1[i][j] = arr2[i][j];
        }
    }
}

//공기와 접촉된 부분을 찾았으니 녹아야하는 부분을 녹여 map에 변화를 준다.
void MeltDown()
{
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(backUp[i][j] == 1)
            {
                for(int dir = 0; dir < 4; dir++)
                {
                    int ny = i + dy[dir];
                    int nx = j + dx[dir];
                    if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
                    if(backUp[ny][nx] == 7)
                    {
                        map[i][j] = 0;
                    }
                }
            }
        }
    }
}

//남은 치즈 개수를 센다
void count()
{
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            if(backUp[i][j] == 1)size++;
        }
    }
}


int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> R >> C;

    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            std::cin >> map[i][j];
        }
    }

    while(!check())
    {
        time++;
        back(backUp,map);
        findMeltArea();
        MeltDown();
    }
    
    //마지막으로 남은 치즈의 크기
    count();


    std::cout << time << "\n" << size;
}