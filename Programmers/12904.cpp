#include <iostream>
#include <string>
using namespace std;

//s를 전부 돌면서 중간축을 두어 왼쪽 오른쪽 포인터를 움직이면서 풀 수 있지않을까?
//시간은 2500 * 2500정도 나온다. 충분히 가능 한 시간이다.

int solve(string s)
{
    int ans = 1;
    for(int mid = 0; mid < s.size(); mid++)
    {
       //홀수
        int left = mid - 1;
        int right = mid + 1;
        int len = 1;
        while(true)
        {
            if(left < 0)break;
            if(right >= s.size())break;
            if(s[left] != s[right])break;
            
            left--;
            right++;
            len += 2;
        }
        ans = max(len, ans);
        
        //짝수
        left = mid;
        right = mid + 1;
        len = 0;
        while(true)
        {
            if(left < 0)break;
            if(right >= s.size())break;
            if(s[left] != s[right])break;
            
            left--;
            right++;
            len += 2;
        }
        
        ans = max(len, ans);
    }
    
    return ans;
}

int solution(string s)
{
    int answer=0;

    answer = solve(s);

    return answer;
}