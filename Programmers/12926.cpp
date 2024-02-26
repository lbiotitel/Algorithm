#include <string>
#include <vector>

using namespace std;

//아스키코드를 이용하는 문제이다.
//문자열을 하나씩 순회하며 입력된 n만큼 더해준다.
//n만큼 더했을때 z가 넘어가면 a로 바꾸어줘야한다.
//이때 모듈러 연산을 통해 z에서 a로 자동으로 바뀌게 해준다.
//주의 공백은 넘어가야한다. 대문자와 소문자가 섞여 있으니  각기 다른 계산을 해주어야함.

void solve(string &s, int n)
{
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == ' ')continue;
        if(s[i] >= 'a' && s[i] <= 'z')
        {
            char trans = (char)((((s[i] - 'a') + n) % 26) + 'a');
            s[i] = trans;
        }else if(s[i] >= 'A' && s[i] <= 'Z'){
            char trans = (char)((((s[i] - 'A') + n) % 26) + 'A');
            s[i] = trans;
        }
    }
}

string solution(string s, int n) {
    solve(s,n);
    return s;
}