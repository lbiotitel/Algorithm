#include <iostream>
#include <vector>
#include<cmath>
using namespace std;

// dp 문제인듯? 그 rgb 색깔 칠하기인가? 그 문제랑 비슷함
// 점화식은 dp[y][x] = max(dp[y - 1][0],dp[y - 1][1],dp[y - 1][2],dp[y - 1][3]) + arr[y][x] 이 아닐까?
//대신 dp 가기전에 arr[y][x] 랑 arr[y-1][n]이 같으면 dp를 못가게 막야야함.

int dp[100001][5];

int solution(vector<vector<int>> land)
{
    int answer = 0;
    int N = land.size();

    //초기값 설정
    for(int i = 0; i < 4; i++)
    {
        dp[0][i] = land[0][i];
    }
    
    //dp 시작
    for(int y = 1; y < N; y++)
    {
        for(int x = 0; x < 4; x++)
        {
            //현재 x랑 이전 x랑 같은 열은 스킵
            int maxDp = 0;
            for(int prev = 0; prev < 4; prev++)
            {
                if(x == prev)continue;
                maxDp = max(dp[y - 1][prev], maxDp);
            }
            dp[y][x] = maxDp + land[y][x];
        }
    }
    
    for(int i = 0; i < 4; i++)
    {
        answer = max(dp[N-1][i], answer);
    }
    

    return answer;
}