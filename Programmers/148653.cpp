#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
#include<cmath>
using namespace std;

// 그리디하게 풀 수 있을 듯 하다
// 무조건 10의 배수로 이동해서 한번에 이동하는게 이득이다 라는 최적 조건을 세운다
// 일의 자리 부터 보면서 무조건 가까운 10의 배수로 이동하는게 더 좋은 방법이 아닐까?


int ans = 2e9;

void Move(int storey, int cnt)
{
    if (cnt >= ans) return; 
    if (storey <= 0)
    {
        ans = min(cnt, ans);
        return;
    }

    int n = storey / 10;
    int r = storey % 10;

    int upMove = 10 - r;
    int downMove = r;

    if (r > 5) 
    {
        Move(n + 1, cnt + upMove);
    } 
    else if (r < 5) 
    {
        Move(n, cnt + downMove);
    } 
    else 
    {
        if (n != 0 && (n % 10) >= 5) {
            Move(n + 1, cnt + upMove); 
        } else {
            Move(n, cnt + downMove);  
        }
    }
}


int solution(int storey) {

    Move(storey,0);
    return ans;
}