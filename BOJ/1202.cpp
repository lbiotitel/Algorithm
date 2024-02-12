#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

typedef long long ll;
ll N,K;
vector<ll> bag;
vector<pair<ll,ll>> vec;
ll ans = 0;

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> K;

    for(ll i = 0; i < N; i++)
    {
        ll w,v; cin >> w >> v;
        vec.push_back({w,v});
    }

    for(ll i = 0; i < K; i++)
    {
        ll c; cin >> c;
        bag.push_back(c);
    }
}


void solve()
{
    sort(bag.begin(),bag.end());
    sort(vec.begin(),vec.end());

    priority_queue<ll> pq;

    int idx = 0;
    for(ll i = 0; i < K; i++)
    {
        while(idx < N && vec[idx].first <= bag[i])
        {
            pq.push(vec[idx++].second);
        }
        if(!pq.empty())
        {
            ans += pq.top();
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