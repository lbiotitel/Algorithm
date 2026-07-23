#include <string>
#include <vector>
#include<cstring>
#include<iostream>
using namespace std;

//1번 상자 그룹 -> 1 ~ 100사이의 숫자가 적힘 하나 선택하여 그 숫자를 다음 선택하는
//인덱스번호로 씀
// 나머지는 2번 그룹 1번 그롭 x 2번 그룹 상자 수 곱하기

//일단 내가 보기엔 초기의 카드를 n번 다 정해보고 시작하고 
//해보면서 가장작은 값을 계속 갱신 해야할 듯 최악의 경우 n 제곱을 텐데 상관없을 듯 하다.

int N;
int visited[101];

int Count(int sel, vector<int>& cards)
{
    visited[sel] = 1;
    int res = 1;
    if(sel == cards[sel] - 1)return res;
    if(visited[cards[sel] - 1] == 1)return res;

    res += Count(cards[sel] - 1,cards);
    return res;
}


int solution(vector<int> cards) {
    int answer = 0;
    N = cards.size();
    
    for(int i = 0; i < N; i++)
    {
        memset(visited,0,sizeof(visited));
        int aCnt = Count(i, cards);
        if(aCnt < N)
        {
            for(int j = 0; j < N; j++)
            {
                if(visited[j] == 1)continue;
                int bCnt = Count(j, cards);
                answer = max(aCnt * bCnt, answer);
            }
        }
    }
    
    return answer;
}