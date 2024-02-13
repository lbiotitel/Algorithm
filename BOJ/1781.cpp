#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

typedef long long ll;

struct Node
{
    int index;
    int dead;
    int cup;

    bool operator<(const Node &other)
    {
        return this->dead < other.dead;
    }
};

int N;
vector<Node> vec;
ll ans = 0;

void input()
{
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int d,c; cin >> d >> c;
        vec.push_back({i,d,c});
    }
}

void solve()
{
    sort(vec.begin(),vec.end());

    priority_queue<int,vector<int>,greater<int>> pq;

    for(int i = 0; i < N; i++)
    {
        ans += vec[i].cup;
        pq.push(vec[i].cup);
        if(pq.size() > vec[i].dead)
        {
            ans -= pq.top();
            pq.pop();
        }
    }
}

int main()
{
    input();
    solve();

    cout << ans << "\n";
}