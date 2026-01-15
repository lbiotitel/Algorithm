#include <string>
#include <vector>
#include<queue>
#include<algorithm>
using namespace std;

typedef long long ll;

priority_queue<int,vector<int>,greater<int>> q;


int solution(vector<int> scoville, int K) {
    int answer = 0;
    
    //우선순위 큐를 사용하여 풀기
    for(int i = 0; i < scoville.size(); i++)
        q.push(scoville[i]);
    
    //이 횟수가 지나면 만들 수 없는 것으로 취급
    int maxAnswer = q.size();
    
    while(q.size())
    {
        if(answer > maxAnswer)
            return -1;
        
        ll tmp = 0;
        ll tmp2 = 0;
        
        //우선 순위큐를 사용해서 제일 작은 수와 그 다음 작은 수를 뽑아내서 계산
        if(!q.empty())
        {
            tmp = q.top(); q.pop();
        }
        if(!q.empty())
        {
            tmp2 = q.top(); q.pop();
        }
        
        //제일앞에있는 수가 제일 작은 수인데 제일 작은 수가 K이상이면 더 이상 볼 필요가 없음
        if(tmp >= K)
            return answer;
        
        //스코빌 지수 계산 후 다시 큐에 넣기
        ll sum = tmp + (tmp2 * 2);
        q.push(sum);
        answer++;
    }
    
    
    return -1;
}