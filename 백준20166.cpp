#include<iostream>
#include<algorithm>
#include<map>

int N,M,K;
int ans = 0;
char map[11][11];
std::string like[1001];
std::map<std::string,int> likeCount;
int dy[] = {-1,-1,0,1,1,1,0,-1};
int dx[] = {0,1,1,1,0,-1,-1,-1};


//탐색 시작
void find(int y, int x,const std::string &make)
{
    //신이 좋아하는 문자열은 5를 넘을 수 없기 때문에 return
    if(make.size() > 5)return;
    //현재까지 만들어진 문자열이 신이 좋아하는 문자열이면 그 키값의 값을 + 1
    if(likeCount.find(make)!=likeCount.end())likeCount[make]++;

    //8방향 탐색
    for(int i = 0; i < 8; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny < 0)ny = N-1;
        if(ny >= N)ny = 0;
        if(nx < 0) nx = M-1;
        if(nx >= M) nx = 0;
        find(ny,nx,make+map[ny][nx]);
    }
}


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> K;

    for(int i = 0; i < N; i++)for(int j = 0; j < M; j++)std::cin >> map[i][j];

    for(int i = 0; i < K; i++){
        std::cin>>like[i];
        likeCount[like[i]] = 0;
    }


    //모든 행과 열에 한번씩 탐색
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            std::string tmp;
            tmp += map[i][j];
            find(i,j,tmp);
        }
    }



    //출력
    for(int i = 0; i < K; i++)
    {
        std::cout << likeCount[like[i]] << "\n";
    }
}