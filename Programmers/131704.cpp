#include <string>
#include <vector>
#include<stack>
#include<iostream>
using namespace std;


stack<int> s;
vector<int> vec;

int solution(vector<int> order) {    
    int currentOrder = 0;
    
    // 3 2 1 4 5  s 1 2
    //  4 5 
    for(int i = 1; i <= order.size(); i++)
    {
        s.push(i);
        
        while(!s.empty() && s.top() == order[currentOrder])
        {
            currentOrder++;
            s.pop();
        }
    }
    
    return currentOrder;
}