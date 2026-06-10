#include <string>
#include <vector>
#include<algorithm>
#include<iostream>

using namespace std;

//현재의 내가 선택할 수 있는 것중에 최선의 답을 도출한다면 나중에 그게 모여서 최고의 답이
// 제일 좋은 답 감각 
// 내림차순 3 3 2 2 1 1 1
// 4 4 4 4 4 4 2 2 2 2 1 1
//  12     12    6    3 = 33


bool cmp(const int& a, const int& b)
{
    return a > b;
}


int solution(int k, int m, vector<int> score) {
    int answer = 0;
    
    sort(score.begin(), score.end(),cmp);
    
    int count = 1;
    for(int i = 0; i < score.size(); i++)
    {
        if(count == m)
        {
            count = 1;
            answer += (score[i] * m);
        }
        else if(count < m)count++;
    }
    
    
    return answer;
}