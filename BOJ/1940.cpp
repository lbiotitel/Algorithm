#include<iostream>
#include<map>
#include<vector>
using namespace std;


int N;
int M;
vector<int> vec;
std::map<int,int> _map;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        int input;cin >> input;
        vec.push_back(input);
        _map[input]++;
    }

    int ans = 0;

    for(int i = 0; i < N; i++)
    {
        int need = M - vec[i];
        if(need == vec[i])continue;
        if(_map[need] > 0)
        {
            ans++;
            _map[need]--;
            _map[vec[i]]--;
        }
    }

    cout << ans;
}