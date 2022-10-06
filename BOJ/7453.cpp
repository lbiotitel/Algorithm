#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;


typedef long long ll;

vector<ll> A;
vector<ll> B;
vector<ll> C;
vector<ll> D;
int N;


ll lowerBound(std::vector<ll> &vec,ll key)
{
    ll lo = 0;
    ll hi = vec.size() - 1;

    while(lo <= hi)
    {
        ll mid = (lo + hi) / 2;
        if(vec[mid] < key)
        {
            lo = mid + 1;
        }else hi = mid - 1;
    }

    return lo;
}

ll upperBound(std::vector<ll> &vec,ll key)
{
    ll lo = 0;
    ll hi = vec.size() - 1;

    while(lo <= hi)
    {
        ll mid = (lo + hi) / 2;
        if(vec[mid] <= key)
        {
            lo = mid + 1;
        }else hi = mid - 1;
    }

    return lo;
}

//lowerBound 와 upperBound를 이용해 a와b쌍을 0으로만들어줄
//수의 개수를 찾는다.
ll find(std::vector<ll> &vec,ll diff)
{
    int l = lowerBound(vec,diff);
    int r = upperBound(vec,diff);
    return r - l;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    cin >> N;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            ll input;cin >> input;
            if(j == 0)A.push_back(input);
            else if(j == 1)B.push_back(input);
            else if(j == 2)C.push_back(input);
            else if(j == 3)D.push_back(input);
        }
    }

    // A 와 B 의 모든 합의 쌍을 구한다.
    std::vector<ll> vec;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            vec.push_back(A[i] + B[j]);
        }
    }
    //이분탐색을 위해 정렬
    std::sort(vec.begin(),vec.end());

    //c 와 d 를 합쳐 0이되는 것이 앞에서구한 맵에 있는지 확인
    ll ans = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            ll diff = -C[i] - D[j];
            if(find(vec,diff) > 0)
            {
                ans += find(vec,diff);
            }    
        }
    }

    std::cout << ans;
}