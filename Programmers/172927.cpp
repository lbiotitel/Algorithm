#include <string>
#include <vector>
#include<iostream>
#include<queue>
using namespace std;

// dfs 를 통한 경우의 수 문제인거 같다
// N이 작아서 가능할듯 하다 
// dia iron stone 이 어떤 광물을 캘때 얼마나 피로도가 까이는 지를 미리 매핑 해놔야 편할 거 같음
// 0 - dia 1 - iron 2 - stone

//피로도
int cost[3][3] = {
    {1,1,1}, // 다이아
    {5,1,1}, //철
    {25,5,1} // 돌
};

int ans = 2e9; //최소 피로도

bool CheckPickIsEmpty(vector<int>& picks)
{
    for(int i = 0; i < picks.size(); i++)
    {
        if(picks[i] > 0)return false;
    }
    return true;
}

void Solve(vector<int>& picks, queue<int>& minerals, int currentCost)
{
    if(minerals.size() == 0 || CheckPickIsEmpty(picks))
    {
        ans = min(ans, currentCost);
        return;
    }
    
    for(int i = 0; i < picks.size(); i++)
    {
        if(picks[i] <= 0)continue;
        int originCost = currentCost;
        queue<int> originMinerals = minerals;
        picks[i] -= 1;
        
        for(int j = 0; j < 5; j++)
        {
            if(minerals.empty())break;
            int currentM = minerals.front(); minerals.pop();
            currentCost += cost[i][currentM];
        }
        
        Solve(picks ,minerals, currentCost);
        
        currentCost = originCost;
        minerals = originMinerals;
        picks[i] += 1;
    }
}

int solution(vector<int> picks, vector<string> minerals) {
 
    queue<int> iMinerals;
    for(int i = 0; i < minerals.size(); i++)
    {
        if(minerals[i] == "diamond")iMinerals.push(0);
        else if(minerals[i] == "iron")iMinerals.push(1);
        else if(minerals[i] == "stone")iMinerals.push(2);
    }
    
    Solve(picks,iMinerals,0);
    
    
    return ans;
}