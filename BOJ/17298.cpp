#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<pair<int,int>> vec;
int ans[1000001] = {0,};
int N;

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        vec.push_back({i,input});
    }
}

void solve()
{
    stack<pair<int,int>> s;

    for(int i = 0; i < N; i++)
    {
        if(!s.empty() && s.top().second < vec[i].second)
        {
            while(!s.empty())
            {
                if(s.top().second < vec[i].second)
                {
                    ans[s.top().first] = vec[i].second;
                    s.pop();
                }else break;
            }
            s.push(vec[i]);
        }else s.push(vec[i]);
    }

}

int main()
{
    input();
    solve();

    for(int i = 0; i < N; i++)
    {
        if(ans[i] != 0)cout << ans[i] << " ";
        else cout << "-1 ";
    }  
}
