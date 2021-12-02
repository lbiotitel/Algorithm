#include<iostream>
#include<queue>
#include<algorithm>
#include<map>


int R,C;
char map[21][21];
int visited[21][21];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 0;
int eng[27];


void solve(int y, int x,int cnt)
{
    //정답 갱신
    ans = std::max(cnt,ans);

    for(int i = 0; i < 4; i++)
    {
        int ny = y + dy[i];
        int nx = x + dx[i];
        //범위 체크
        if(ny < 0 || ny >= R || nx < 0 || nx >= C)continue;
        //만약 다음에 갈곳에 있는 영어단어가 이미 방문이 되있다면 넘어간다.
        if(eng[map[ny][nx]-'A'] != 0)continue;
        //다음에 갈곳이 간적이 없다면 방문처리와 다음에 밟는 영어단어를 방문처리하고
        //재귀 호출
        if(visited[ny][nx] == 0)
        {
            visited[ny][nx] = 1;
            eng[map[ny][nx]-'A'] = 1;
            solve(ny,nx,cnt+1);
            //탐색이 끝나고 돌아오면 방문처리 모두 해제
            eng[map[ny][nx]-'A'] = 0;
            visited[ny][nx] = 0;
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
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.length(); j++)
        {
            map[i][j] = input[j];
        }
    }

    //시작지점의 방문처리와 처음 밟은 영어단어 방문처리
    visited[0][0] = 1;
    eng[map[0][0]-'A'] = 1;

    //dfs 시작
    solve(0,0,1);


    std::cout << ans;
}
