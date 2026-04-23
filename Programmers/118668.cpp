#include <string>
#include <vector>
#include<queue>
#include<algorithm>
#include<iostream>
using namespace std;

//다익스트라 풀이
int dp[1001][1001];

bool CheckSolve(int alp,int cop,vector<vector<int>> problems)
{
    for(int i = 0; i < problems.size(); i++)
    {
        int reqAlp = problems[i][0];
        int reqCop = problems[i][1];
        
        if(alp < reqAlp || cop < reqCop)
            return false;
    }
    
    return true;
}

int Solve(int alp,int cop, vector<vector<int>> problems)
{
    priority_queue<pair<int,pair<int,int>>> pq;
    
    for(int i = 0; i < 1001; i++)
        for(int j = 0; j < 1001; j++)
            dp[i][j] = 2e9;
    
    //최대 목표치
    int maxAlp = 0;
    int maxCop = 0;
    for(int i = 0; i < problems.size(); i++)
    {
        maxAlp = max(problems[i][0], maxAlp);
        maxCop = max(problems[i][1], maxCop);
    }
    
    
    
    dp[alp][cop] = 0;
    pq.push(make_pair(0, make_pair(alp,cop)));
    
    //미리 문제에 그냥 1시간에 1능력만큼 올리는 거 추가
    problems.push_back({0,0,1,0,1});
    problems.push_back({0,0,0,1,1});
    
    while(!pq.empty())
    {
        pair<int,pair<int,int>> currentNode = pq.top();
        pq.pop();
        
        int dis = -currentNode.first;
        int alp = currentNode.second.first;
        int cop = currentNode.second.second;

        //여기서 다 풀 수 있는 지체크
        if(CheckSolve(alp,cop,problems))return dis;
        
        //풀 수 있는 문제는 풀자
        for(int i = 0; i < problems.size(); i++)
        {
            int reqAlp = problems[i][0];
            int reqCop = problems[i][1];
            int upAlp = problems[i][2];
            int upCop = problems[i][3];
            int cost = problems[i][4];
            //풀 수  있을 때
            if(alp >= reqAlp && cop >= reqCop)
            {
                int nextDis = dis + cost;
                int nextAlp = alp + upAlp;
                int nextCop = cop + upCop;
                //목표치를 고정해야함
                nextAlp = min(nextAlp, maxAlp);
                nextCop = min(nextCop, maxCop);
                
                if(nextDis < dp[nextAlp][nextCop])
                {
                    dp[nextAlp][nextCop] = nextDis;
                    pq.push(make_pair(-nextDis,make_pair(nextAlp,nextCop)));
                }
            }
        }
    }
    
}

int solution(int alp, int cop, vector<vector<int>> problems) {
    int answer = 0;
    
    answer = Solve(alp,cop,problems);
    
    return answer;
}