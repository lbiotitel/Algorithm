#include <vector>
#include<iostream>
using namespace std;

int visited[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int M,N;

bool IsValid(int y, int x)
{
    if(y < 0 || y >= M || x < 0 || x >= N)
        return false;
    return true;
}

int getCnt(int y, int x, int number ,vector<vector<int>>& picture)
{
    int res = 1;
    visited[y][x] = 1;
    
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(!IsValid(ny,nx)) continue;
        if(picture[ny][nx] == number && visited[ny][nx] == 0)
        {
            res += getCnt(ny,nx,number,picture);
        }
    }
    
    return res;
}


// 전역 변수를 정의할 경우 함수 내에 초기화 코드를 꼭 작성해주세요.
vector<int> solution(int m, int n, vector<vector<int>> picture) {
    int number_of_area = 0;
    int max_size_of_one_area = 0;
    
    M = m;
    N = n;
    
    fill(&visited[0][0], &visited[0][0] + (101 * 101), 0);

    vector<int> answer(2);
    answer[0] = number_of_area;
    answer[1] = max_size_of_one_area;
        
    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(visited[i][j] == 0 && picture[i][j] != 0)
            {
                answer[0]++;
                answer[1] = max(answer[1], getCnt(i,j,picture[i][j],picture));
            }
        }
    }
    
    
    return answer;
}