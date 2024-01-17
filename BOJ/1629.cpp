#include<iostream>
using namespace std;


typedef long long ll;

//1.지수가 홀수 인지 짝수인지 비교
//2.짝수이면 반으로 쪼개서 재귀함수 호출
//3.홀수이면 a^3 = a^2 * a 처럼 - 1을 하고 돌아온 재귀함수 결과에 수를 한번 곱해줌
//4.a^1 = a 기저사례는 지수가 1일때 모든 밑은 자기자신임

ll solve(ll A, ll B, ll C)
{
    if(B == 1)
    {
        return A % C;
    }
    ll ret = solve(A,B/2,C);
    ret = ret * ret % C;
    if(B % 2 == 1)ret = ret * A % C;
    return ret;
}

int main()
{
    ll A,B,C;
    cin >> A >> B >> C;

    cout << solve(A,B,C);

}