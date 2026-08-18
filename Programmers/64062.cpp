#include <string>
#include <vector>
#include<iostream>
using namespace std;

//k가 넘을 수 있는 최대 크기
//정렬 했을 때 1,1,2,2,3,4,4,5,5
//어떻게 접근을 할 수 있을까? 20만이랑 엄청큰데 생각할 수 있는 건 그리디하게?
//이진 탐색으로 건너갈 수 있는 사람의 수를 탐색을 할까?
//확인해보는 방법은 모든 stones에 미리 사람의 수만큼 -시키고 k만큼 넘어갈 수 있는지 확인하면
//되지 않을까? 된다면 사람 수를 늘리고 안되면 사람 수를 줄이자

typedef long long ll;

vector<ll> Stones;
int K;
ll ans = 0;

//현재 사람의 수로 k로 건너갈 수 있는지 확인
bool Check(ll m)
{ 
    vector<ll> s = vector<ll>(Stones);
    //사람의 수만큼 stone 빼보기
    for(int i = 0; i < s.size(); i++)
    {
        s[i] -= m;
    }

    s.push_back(1);

    int index = -1;
    int nextJumpIndex = -1;
    int len = s.size();
    while(index < len)
    {
        if(index == len - 1)break;
        //cout << m << "의 인덱스" << index << "\n";
        nextJumpIndex = -1;
        for(int i = index + 1; i < len; i++)
        {
            if(s[i] > 0)
            {
                nextJumpIndex = i;
                break;
            }
        }
        
        if(nextJumpIndex == -1)return false;
        if(nextJumpIndex - index > K)return false;
        index = nextJumpIndex;
    }

    return true;
}

//이진탐색으로 사람의 수를 찾자
void solve()
{
    ll left = 0;
    ll right = 2e9;
    
    while(left <= right)
    {
        ll mid = (left + right) / 2;
        if(Check(mid))
        {
            //현재 인원 수로 될 수 있다면 인원수를 늘여 봄
            if(ans < mid)ans = mid;
            left = mid + 1;
        }else
        {
            right = mid - 1;
        }
    }
}

int solution(vector<int> stones, int k) {

    for(auto s : stones)
        Stones.push_back((ll)s);
    
    K = k;
    solve();
    
    return ans + 1;
}