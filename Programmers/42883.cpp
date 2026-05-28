#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
#include<stack>
using namespace std;

//정렬은 하지 못한다 인덱스는 지켜야함
//만들 수 있는 길이 size - k 의 사이즈 만큼 만들 수 있음
// 1 9 2 4 스택으로 풀 수 있나? 일단 1을 넣어
// 1 9 를 넣어 근데 봤을 때 자기보다 작은 수면 빼고 다시 넣어
// 9 2 자기보다 안작고 그리고 size - k가 안넘으니 패스
// 9 2 4 차례일때 자기보다 작은 수니까 2를 빼고 4를 넣어

// 1 2 3 1 2 3 4 
/*
k = 3 size = 4
    3 2 3 4
 4 3 2 1 이나 7 7 7 7 같은 수 조심
*/

string solution(string number, int k) {
    string answer = ""; //문자열을 스택 처럼 사용
    
    for (int i = 0; i < number.size(); i++) {
        while (!answer.empty() && answer.back() < number[i] && k > 0) {
            answer.pop_back(); 
            k--;             
        }
        answer.push_back(number[i]);
    }
    
    //삭제할 수 있다면 나머지 부분 삭제
    if (k > 0) {
        answer = answer.substr(0, answer.size() - k);
    }
    
    return answer;
}