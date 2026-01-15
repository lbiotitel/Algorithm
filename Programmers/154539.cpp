#include <string>
#include <vector>
#include<iostream>
#include<stack>
using namespace std;

//스택을 사용해 바로 뒷 큰수를 계속 기록


vector<int> solve(vector<int>& numbers)
{
    vector<int> res(numbers.size(), -1);
    stack<int> s;
    
    for(int i = numbers.size() - 1; i >= 0; i--)
    {
        while(!s.empty() && s.top() <= numbers[i])
            s.pop();
                
        if(!s.empty())
            res[i] = s.top();
        
        s.push(numbers[i]);
    }
    
    return res;
}

vector<int> solution(vector<int> numbers) {
    vector<int> answer;
    
    answer = solve(numbers);
    
    return answer;
}