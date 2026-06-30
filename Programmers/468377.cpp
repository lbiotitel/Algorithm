#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

//힌트를 사용하거나 아니면 그냥 비용을 지불하고 가거나 
// 그럼 힌트 사용횟수랑 어떤 힌트를 가지고 있는지를 봐야한다.
// 백트래킹 냄새가 난다 무엇보다 저장된 값보다 더 비용이 크면 그냥
// return 시키면서 백트래킹을 해야할듯 

int ownedHint[21] = {0,};
int isBuy[21] = {0,};
vector<vector<int>> cost;
vector<vector<int>> hint;
int ans = 2e9;

void Solve(int stageIdx, int currentCost) {
    if (ans <= currentCost) return; 

    if (stageIdx == cost.size()) 
    {
        ans = min(ans, currentCost);
        return;
    }

    int cnt = ownedHint[stageIdx];
    cnt = min((int)(cost[stageIdx].size()) - 1,cnt); 
    
    int nextCost = currentCost + cost[stageIdx][cnt];
    
    Solve(stageIdx + 1, nextCost);

    if (!isBuy[stageIdx] && stageIdx < hint.size())
    {
            isBuy[stageIdx] = true;
            for (int j = 1; j < hint[stageIdx].size(); j++) {
                ownedHint[hint[stageIdx][j] - 1]++;
            }

            Solve(stageIdx, currentCost + hint[stageIdx][0]); 

            for (int j = 1; j < hint[stageIdx].size(); j++) {
                ownedHint[hint[stageIdx][j] - 1]--;
            }
            isBuy[stageIdx] = false;
        }
}

int solution(vector<vector<int>> c, vector<vector<int>> h) {
    int answer = 0;
    
    cost = c;
    hint = h;
    
    Solve(0,0);
    
    return ans;
}