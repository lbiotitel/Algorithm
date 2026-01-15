#include <string>
#include <vector>
#include<deque>

using namespace std;

typedef long long ll;
deque<int> q1;
deque<int> q2;

int solution(vector<int> queue1, vector<int> queue2) {
    int answer = 0;

    ll sum1 = 0;
    ll sum2 = 0;
    
    for(int i = 0; i < queue1.size(); i++)
    {
        sum1 += queue1[i];
        sum2 += queue2[i];
        q1.push_back(queue1[i]);
        q2.push_back(queue2[i]);
    }
    
    //홀수이면 두개로 나누어지지 않음
    if((sum1 + sum2) % 2 != 0)
        return -1;
    
    
    while(answer <= (queue1.size() * 2))
    {
        //같아지면 바로 리턴
        if(sum1 == sum2)
            return answer;
        
        //왼쪽큐가 더 크면 왼쪾에서 하나 pop한후 오른쪽 큐에 넣기
        if(sum1 > sum2)
        {
            int tmp = q1.front(); q1.pop_front();
            sum1 -= tmp;
            sum2 += tmp;
            q2.push_back(tmp);
        }else //오른쪽큐가 더 크면 오른쪾에서 하나 pop한후 왼쪽 큐에 넣기
        {
            int tmp = q2.front(); q2.pop_front();
            sum2 -= tmp;
            sum1 += tmp;
            q1.push_back(tmp);
        }
        
        answer++;
        
    }
    
    return -1;
}