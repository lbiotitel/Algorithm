#include <string>
#include <vector>
#include<set>
#include<queue>
#include<iostream>
using namespace std;

set<int> s;
queue<int> q;

//그냥 7 9 1 1 4 이면 뒤에 또 7 9 1 1 4를 붙이고 길이를 늘리면서 해보면 되는 거 아닌가?

int solution(vector<int> elements) {
    
    //길이를 늘려보며 돌아보자
    int N = elements.size();

    
   for (int start = 0; start < N; ++start) {
        int sum = 0;
        for (int len = 0; len < N; ++len) {
            sum += elements[(start + len) % N]; 
            s.insert(sum);
        }
    }
    
    
    return s.size();
}