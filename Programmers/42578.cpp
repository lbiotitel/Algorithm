#include <string>
#include <vector>
#include<map>
using namespace std;

// 백준에도 이런 비슷한 문제가 있었던 기억이 난다,
// 일단 종류별로 몇개인지 맵에 저장을 해놓아야한다.
// 그리고 그 종류를 각각 입을 수 있는 방법을 서로 곱하고 아무것도 안 입을 때를 고려하여 -1 을 하면 된다.
// 아마 각종류 + 1 x 전 종류 전체 - 1을 하면 된다.
// 왜냐하면 각 종류마다 안 입는 경우도 존재한다. 마지막에 -1을 하는 이유는 아무것도 안입을 수 있는 경우의 수는
// 포함하면 안되기 때문에

map<string,int> m;

int solution(vector<vector<string>> clothes) {
    int answer = 1;
    
    for(int i = 0; i < clothes.size(); i++) //각 종류를 다 센다
    {
        string parts = clothes[i][1];
        m[parts]++;
    }
    
    for(auto iter = m.begin(); iter != m.end(); iter++)
    {
        answer *= (iter->second + 1);
    }
    
    
    return answer - 1;
}