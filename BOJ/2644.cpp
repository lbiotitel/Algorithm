#include<iostream>
#include<vector>
using namespace std;

int N,M;
int a,b;
vector<int> graph[101];
int ans = -1;
int visited[101] = {0,};


void Solve(int startNode, int destNode,int count)
{
    if(startNode == destNode)
    {
        ans = count;
        return;
    }

    for(int i = 0; i < graph[startNode].size(); i++)
    {
        int nextNode = graph[startNode][i];
        if(!visited[nextNode])
        {   
            visited[nextNode] = 1;
            Solve(nextNode,destNode,count + 1);
            visited[nextNode] = 0;
        }
    }
}

int main()
{
    cin >> N;
    cin >> a >> b;
    cin >> M;

    for(int i = 0; i < M; i++)
    {
        int from,to; cin >> from >> to;
        graph[from].push_back(to);
        graph[to].push_back(from);
    }

    Solve(a,b,0);

    cout << ans;
}