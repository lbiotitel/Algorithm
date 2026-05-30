#include <iostream>
using namespace std;

// 일단 N이 1억으로 너무크다 애초에 dp는 성립 불가능 
// bfs 최단거리? 를 할라해도 visited 배열이 1억이 되는 것은 불가능
// 그럼 그냥 그리디 정도인데
//  5에서 -1을 움직여 4 => 그리고 나누어 2그리고 다시 나누어 1 
// 그리고 1 에서 -1 해서 0
// 6 -> 3 -> 2 -> 1- > 0 
// 그냥 짝수면 나누고 홀수면 -1하면서 ans를 늘리면 되는 문제인데?

int solution(int n)
{
    int ans = 0;
    
    while(n != 0)
    {
        if(n % 2 == 0)
        {
            n /= 2;
        }else
        {
            ans++;
            n -= 1;
        }
    }
        

    return ans;
}