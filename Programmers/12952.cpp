#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

/*
n은 12이하로 매우 작은 수
백트래킹 가능하다 근데 중요한 것은 다음 노드를 선택할 때는 굳이 같은 열을 선택할 필요 없이
그냥 다음 행으로 넘기면 된다는 것이다.
*/
int N;
int visited[13][13] = {0,};
int ans = 0;
bool Check(vector<pair<int,int>>& picks)
{
    if(picks.size() <= 1)return true;
    for(int i = 0; i < picks.size(); i++)
    {
        for(int j = i + 1; j < picks.size(); j++)
        {
            pair<int,int> first = picks[i];
            pair<int,int> second = picks[j];
            
            //행이 같을 때
            if(first.first == second.first)return false;
            //열이 같을 때
            if(first.second == second.second)return false;
            //대각선이 같을 때
            if(abs(first.first - second.first) == abs(first.second - second.second))return false;
        }
    }
    
    return true;
}

void Solve(int depth, vector<pair<int,int>>& picks)
{
    if(!Check(picks))return;
    if(depth == N)
    {
        ans++;
        return;
    }
    
    for(int x = 0; x < N; x++)
    {
        if(visited[depth][x] == 0)
        {
            visited[depth][x] = 1;
            picks.push_back(make_pair(depth,x));
            Solve(depth + 1,picks);
            picks.pop_back();
            visited[depth][x] = 0;
        }
    }
}


int solution(int n) {

    N = n;
    vector<pair<int,int>> picks;
    Solve(0,picks);
    
    return ans;
}