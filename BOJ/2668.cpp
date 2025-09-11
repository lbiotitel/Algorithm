#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> graph[101];
vector<int> vec;
bool visited[101];
bool done[101];
int T;

void Dfs(int node)
{
    visited[node] = true;
    int nextNode = graph[node][0];

    if(!visited[nextNode])
        Dfs(nextNode);
    else if(!done[nextNode])
    {
        int i = nextNode;
        while(i != node)
        {
            vec.push_back(i);
            i = graph[i][0];
        }
        vec.push_back(node);
    }
    done[node] = true;
}

void Solve(int N)
{
    for(int i = 1; i <= N; i++)
    {
        if(!visited[i])
            Dfs(i);
    }
}


int main() {

    int N;

    cin >> N;

    for(int i = 1; i <= N; i++)
    {
        int input; cin >> input;
        graph[i].push_back(input);
    }

    Solve(N);

    sort(vec.begin(),vec.end());

    cout << vec.size() << "\n";

    for(int i = 0; i < vec.size(); i++)
    {
        cout << vec[i] << "\n";
    }


    return 0;
}