#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

//dp 문제였다.... 
//dp[r][c] = r,c 를 오른쪽 아래 모서리로 하는 가장 큰 정사각형의 한변의 길이

int dp[1001][1001];

int solution(vector<vector<int>> board)
{
    int answer = 0;
    int N = board.size();
    int M = board[0].size();
    
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(board[i][j] == 1)
            {
                if(i == 0 || j == 0)
                    dp[i][j] = 1;
                else
                {
                    dp[i][j] = min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}) + 1;
                }
                answer = max(answer,dp[i][j]);
            }
        }
    }

    return answer * answer;
}