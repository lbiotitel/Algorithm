#include<iostream>
#include<vector>
using namespace std;

int N;
int person[11];
vector<int> graph[11];
int ans = 2000000000;
int sel[11];
int visited[11] = {0,};

void input()
{
    cin >> N;

    for(int i = 1; i <= N; i++)
    {
        cin >> person[i];
    }

    for(int i = 1; i <= N; i++)
    {
        int node; cin >> node;
        for(int j = 0; j < node; j++)
        {
            int vertex; cin >> vertex;
            graph[i].push_back(vertex);
        }
    }
}

void clearSelect()
{
    for(int i = 1; i <= N; i++)
    {
        sel[i] = 0;
        visited[i] = 0;
    }
}


int dfs(int currentNode, int region)
{
    visited[currentNode] = 1;
    int cnt = person[currentNode];
    for(int i = 0; i < graph[currentNode].size(); i++)
    {
        int nextNode = graph[currentNode][i];
        if(visited[nextNode] == 0 && region == sel[nextNode])
        {
            cnt += dfs(nextNode, region);
        }
    }

    return cnt;
}


void findTwoRegion()
{
    int cnt = 0;
    vector<int> diff;
    for(int i = 1; i <= N; i++)
    {
        if(visited[i] == 0)
        {
            diff.push_back(dfs(i,sel[i]));
            cnt++;
        }
    }

    if(cnt == 2)
    {
        ans = min(ans,abs(diff[0] - diff[1]));
    }else return;
}

void printreg()
{
    for(int i = 1; i <= N; i++)
    {
        cout << sel[i] << " ";
    }
    cout << "\n";
}

void solve()
{
    for(int i = 0; i < (1<<N); i++)
    {
        clearSelect();
        for(int j = 0; j < N; j++)
        {
            if(i & (1 << j))
            {
                sel[j+1] = 1;
            }
        }
        //printreg();
        findTwoRegion();
    }
}

int main()
{
    input();
    solve();
    if(ans == 2000000000)
    {
        cout << "-1";
        return 0;
    }
    cout << ans;
}