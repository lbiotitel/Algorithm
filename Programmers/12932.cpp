#include <string>
#include <vector>

using namespace std;

//숫자 n을 0이 될때까지 10으로 계속 나누어준다.
//10으로 나누어질때 마다 나눈 나머지를 계속 답에 저장한다.
//그럼 맨끝의 숫자부터 하나씩 제거하며 추출이 가능하다.

void solve(vector<int>& ans, long long n)
{
    while(n != 0)
    {
        int mod = n %  10;
        ans.push_back(mod);
        n /= 10;
    }
}

vector<int> solution(long long n) {
    vector<int> answer;
    
    solve(answer,n);
    
    return answer;
}