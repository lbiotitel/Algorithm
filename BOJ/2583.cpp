#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


int M,N,K;
int paper[101][101] = {0,};
int visited[101][101] = {0,};
vector<int> res;

void input()
{
    cin >> M >> N >> K;

    for(int i = 0; i < K; i++)
    {
        int x1,y1,x2,y2;
        cin >> x1 >> y1 >> x2 >> y2;

        for(int j = y1; j < y2; j++)
        {
            for(int k = x1; k < x2; k++)
            {
                //좌표가 거꾸로 되있는 것 까지 계산해서 입력
                paper[M - 1- j][k]= 1;
            }
        }
    }
}


void printPaper()
{
    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
        {
            cout << paper[i][j] << " ";
        }
        cout << "\n";
    }
}

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
//연결된 컴포넌트 탐색하고 사이즈 구하기
int paperSize = 0;

void dfs(int y, int x)
{
    visited[y][x] = 1;
    paperSize++;

    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(ny < 0 || ny >= M || nx < 0 || nx >= N)continue;
        if(visited[ny][nx] == 0 && paper[ny][nx] == 0)
        {
            dfs(ny,nx);
        }
    }
}

//종이가 없는 곳을 스캔해서 크기를 구한다.
void solve()
{
    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(paper[i][j] == 0 && visited[i][j] == 0)
            {
                dfs(i,j);
                res.push_back(paperSize);
                paperSize = 0;
            }
        }
    }
}



int main()
{
    input();
    //printPaper();
    solve();

    sort(res.begin(),res.end());

    cout << res.size() << "\n";

    for(auto data:res)
    {
        cout << data << " ";
    }
}