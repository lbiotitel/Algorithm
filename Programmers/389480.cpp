#include <string>
#include <vector>
#include<iostream>
#include<cstring>
using namespace std;

//모든 물건을 털어야함 a에 대해서 현재 물건을 털건지 안털건지 결정하면서 a와b의 흔적이 낮을때 해야하는데
// 만약 depth가 끝까지 갈때까지 안되면 -1를 return 해야할듯

vector<vector<int>> info;
int N,M;

int dp[41][200] = {-1,};
 
int Solve(int depth,int bc)
{

    if(depth == info.size())return 0;    
    if(dp[depth][bc] != -1) return dp[depth][bc];
    
    //2가지로 나누어야함 a를 고를 수 있을 때
    int result = 2e9;
    int aCost = info[depth][0];
    int bCost = info[depth][1];
    
    int chooseA = Solve(depth + 1, bc) + aCost;
    result = min(result,chooseA);
    
    if(bc + bCost < M)
    {
        int chooseB = Solve(depth + 1,bc + bCost);
        result = min(result,chooseB);
    }
    
    return dp[depth][bc] = result;
}

int solution(vector<vector<int>> i, int n, int m) {
    int answer = 0;
    
    info = i;
    N = n;
    M = m;
    
    memset(dp, -1, sizeof(dp));
    
    answer = Solve(0,0);
    
    
    if(answer == 2e9 || answer >= N)return -1;
    return answer;
}