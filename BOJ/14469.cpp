#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<pair<int,int>> vec;
int time = 0;

void input()
{
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int a,b; cin >> a >> b;
        vec.push_back({a,b});
    }
}

void solve()
{
    sort(vec.begin(),vec.end());

    int start = vec[0].first;
    int end = vec[0].second;
    time = start + end;


    for(int i = 1; i < N; i++)
    {
        time = max(time, vec[i].first);
        time += vec[i].second;
    }
}

int main()
{
    input();
    solve();
    cout << time << "\n";
}