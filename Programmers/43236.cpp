#include <string>
#include <vector>
#include<algorithm>
#include<iostream>

using namespace std;

// 2 14 11 21 17  바위가 놓여있다. 
// 2 14 11 => 2 9 3 11

// 거리의 최솟값을 이진탐색으로 결정하고
// 0 2 14 11 21 17 25
// 0 11 21 17 25
// 11 6 4 4 
// 정렬해도 상관없을 듯
// 0 2 11 14 17 21 25
//  2 9  3  3  4  4 서로 차이중에 제일 작은 놈 부터 시작해서 2개를 없애면 될거 같은데
// 그리고 int 말고 long long으로 해야할듯

typedef long long ll;
ll ans = 2e9;

bool CanRemove(ll currentMin, vector<int>& vec, int removeCnt)
{
    int cnt = 0;
    int currentPos = vec[0];
    
    for(int i = 1; i < vec.size(); i++)
    {
        int diff = vec[i] - currentPos;
        
        if(diff < currentMin)
        {
            cnt++;
        }else
        {
            currentPos = vec[i];
        }
    }
    
    return cnt <= removeCnt;
}

void Solve(int distance, vector<int>& rocks, int n)
{
    //계산하기 편하게 맨앞에 0 그리고 맨뒤에 distance를 미리 넣어 놓자
    vector<int> vec;
    vec.push_back(0);
    for(int i = 0; i < rocks.size(); i++)
    {
        vec.push_back(rocks[i]);
    }
    vec.push_back(distance);
    
    sort(vec.begin(),vec.end());
    
    ll left = 0;
    ll right = distance;
    
    while(left <= right)
    {
        ll mid = (left + right) / 2;
        //이 mid 값으로 최솟 값을 찾을때 제거갯수가 2개가 되는 지 확인
        bool res = CanRemove(mid,vec,n);   
        
        //만약 된다면 더 범위를 좁히고 안되면 범위를 넓히면 될듯
        if(res)
        {
            ans = mid;
            left = mid + 1;
        }else
        {
            right = mid - 1;
        }
    }
}

int solution(int distance, vector<int> rocks, int n) {
    int answer = 0;
    
    Solve(distance,rocks,n);
    
    return ans;
}