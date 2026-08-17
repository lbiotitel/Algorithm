#include <string>
#include <vector>
#include<iostream>
using namespace std;

int GCM(int a ,int b)
{
    int start = max(a,b);
    
    for(int i = start; i <= a * b; i++)
    {
        if(i % a == 0 && i % b == 0)
            return i;
    }
    
    return -1;
}

int solution(vector<int> arr) {
    int answer = arr[0];
    for(int i = 1; i < arr.size(); i++)
    {
        answer = GCM(answer, arr[i]);
    }
    
    return answer;
}