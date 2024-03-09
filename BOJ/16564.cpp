#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

typedef long long ll;
ll N,K;
vector<ll> vec;
ll minNumber = 210000000000;
ll maxNumber = 0;

int main()
{
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> K;

    for(int i = 0; i < N; i++)
    {
        ll input; cin >> input;
        vec.push_back(input);
        minNumber = min(input,minNumber);
        maxNumber = max(input,maxNumber);
    }

    ll left = minNumber;
    ll right = maxNumber + K;
    ll T = 0;

    while(left <= right)
    {
        ll mid = (left + right) / 2;
        ll diff = 0;
        for(int i = 0; i < vec.size(); i++)
        {
            if(mid <= vec[i])continue;
            diff += abs(mid - vec[i]);
        }
        if(diff <= K)
        {
            T = mid;
            left = mid + 1;
        }else{
            right = mid - 1;
        }
        diff = 0;
    }

    cout << T;

    return 0;
}