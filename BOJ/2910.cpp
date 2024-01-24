#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

int N,C;

struct Node{
    int index;
    int count;
};

vector<ll> number;
map<ll,Node> m;


void input()
{
    cin >> N >> C;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        number.push_back(input);
    }
}

bool comp(pair<ll,Node>& a, pair<ll,Node>& b)
{
    if(a.second.count == b.second.count)
        return a.second.index < b.second.index;

    return a.second.count > b.second.count;
}

void solve()
{
    for(int i = 0; i < N; i++)
    {
        if(m[number[i]].count == 0)
        {
            m[number[i]].count++;
            m[number[i]].index = i;
        }else{
            m[number[i]].count++;
        }
    }

    vector<pair<ll,Node>> v(m.begin(),m.end());

    sort(v.begin(),v.end(),comp);

    for(int i = 0; i < v.size(); i++)
    {
        for(int j = 0; j < v[i].second.count; j++)
        {
            cout << v[i].first << " ";
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    input();
    solve();
}