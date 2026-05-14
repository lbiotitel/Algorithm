#include <string>
#include <vector>
#include<algorithm>
using namespace std;

int ans = 0;
int visited[10] = {0,}; // 방문처리

//던전의 크기가 8이므로 충분히 작으므로 그냥 브루트 포스로 풀 수 있다.

void Solve(int k, vector<vector<int>>& dungeons, vector<int>& picks)
{
    ans = max((int)picks.size(), ans);
    
    for(int i = 0; i < dungeons.size(); i++)
    {
        if(visited[i] == 1)continue;
        if(dungeons[i][0] <= k)
        {
            visited[i] = 1;
            picks.push_back(i);
            Solve(k - dungeons[i][1], dungeons, picks);
            picks.pop_back();
            visited[i] = 0;
        }
    }
}

int solution(int k, vector<vector<int>> dungeons) {
    
    vector<int> picks;
    Solve(k, dungeons, picks);
    
    
    return ans;
}