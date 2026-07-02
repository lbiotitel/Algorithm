#include <string>
#include <vector>

using namespace std;

//숙련도 level
//현재 퍼즐 소요 시간 time_cur
//이전 퍼즐 소요시간 time_prev
//현재 퍼즐 난이도 diff
//n개 퍼즐
// diff <= level 이면 time_cur만큼 시간을 활용해 해결
// diff > level 이면 diff - level 번 틀림 퍼즐이 틀릴때마다 time_cur 시간을
//사용함 추가로 time_prev만큼 시간을 사용해 이전퍼즐 다시 풀고와야함 
//이전 퍼즐을 다시 풀때는 이전 퍼즐 난이도에 상관없이 틀리지 않음
//틀릴때 = time_prev + time_cur x (diff - level)

//level의 최솟값을 구해야함

//이거 파라매트릭 서치로 풀 수 있지 않나?
//level 을 이분 탐색으로 찾는 다면? 그리고 long long 으로 해야할듯

typedef long long ll;

//limit안에 풀 수 잇는 지확인
bool CanSolve(ll level,vector<int>& diffs, vector<int>& times, ll limit)
{
    ll time = 0;
    for(int i = 0; i < diffs.size(); i++)
    {
        ll diff = diffs[i];
        if(diff <= level)
        {
            time += times[i];
        }else
        {
            ll wrong = diff - level;
            time += (times[i] + times[i - 1]) * wrong + times[i];
        }
    }
    return time <= limit;
}

//level을 찾은 뒤 다 풀수있으면 오른쪽을 당기고 못풀면 왼쪽을 당기면 될듯
int Solve(vector<int>& diffs, vector<int>& times, long long limit)
{
    ll left = 2e9;
    ll right = 0;
    
    for(int i = 0; i < diffs.size(); i++)
    {
        left = min(left,(ll)diffs[i]);
        right = max(right,(ll)diffs[i]);
    }
    
    while(left <= right)
    {
        ll mid = (left + right) / 2;
        if(CanSolve(mid,diffs,times,limit))
        {
            right = mid - 1;
        }else
        {
            left = mid + 1;
        }
    }
    
    return left;
}

int solution(vector<int> diffs, vector<int> times, long long limit) {
    int answer = 0;
    
    answer = Solve(diffs,times,limit);
    
    return answer;
}