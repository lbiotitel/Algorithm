#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

int N,M;
vector<int> graph[10001];
int visited[10001];
int ans = 0;
map<int,vector<int>> m;

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> N >> M;

    for(int i = 0; i < M; i++)
    {
        int from,to; cin >> from >> to;
        //graph[from-1].push_back(to-1);
        graph[to-1].push_back(from-1);
    }
}


int cnt = 0;

void dfs(int node)
{
    visited[node] = 1;
    cnt++;
    for(int i = 0; i < graph[node].size(); i++)
    {
        int nextNode = graph[node][i];
        if(visited[nextNode] == 0)
        {
            dfs(nextNode);
        }
    }
}


void clear()
{
    for(int i = 0; i < N; i++)visited[i] = 0;
    cnt = 0;
}

void solve()
{
    for(int i = 0; i < N; i++)
    {
        clear();
        dfs(i);
        ans = max(ans,cnt);
        m[cnt].push_back(i);
    }
    sort(m[ans].begin(),m[ans].end());
    
}

int main()
{
    input();
    solve();

    for(auto data:m[ans])
    {
        cout << data + 1<< " ";
    }
}