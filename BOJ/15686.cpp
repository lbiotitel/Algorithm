#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;


//먼저 폐업시키지 않을 치킨집을 고를 모든 경우의 수를 탐색한다.
//탐색한 경우의수마다 치킨 거리를 계산하고 갱신해간다.

int N;
int M;
int map[51][51];
vector<pair<int,int>> c;
vector<pair<int,int>> h;
int ans = 2e9;

int calc(vector<pair<int,int>>& sel)
{
    int dis = 0;
    for(int i = 0; i < h.size(); i++)
    {
        int chickenDis = 2e9;
        int c = 0;

        
        for(int j = 0; j < sel.size(); j++)
        {
            c = abs(h[i].first - sel[j].first) 
                + abs(h[i].second - sel[j].second);
            chickenDis = min(c,chickenDis);
        }
        dis += chickenDis;
    }

    return dis;
}

void solve(int depth, vector<pair<int,int>>& sel, int idx)
{
    if(depth == M)
    {
        //다 골랐으니 치킨 거리 계산
        int dis = calc(sel);
        ans = min(dis,ans);
        return;
    }


    //폐업되지 않을 치킨집 조합 생성
    for(int i = idx; i < c.size(); i++)
    {
        sel.push_back(c[i]);
        solve(depth + 1,sel,i + 1);
        sel.pop_back();
    }
}

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            cin >> map[i][j];
            //치킨 집 과 집의 위치 저장(나중에 치킨거리 계산을 편하게 하기위해 저장)
            if(map[i][j] == 2)
                c.push_back({i,j});
            else if(map[i][j] == 1)
                h.push_back({i,j});
        }
    }
}

int main() {
    input();

    vector<pair<int,int>> s;
    solve(0,s,0);

    cout << ans;    
}