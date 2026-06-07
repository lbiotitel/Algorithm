#include <string>
#include <vector>
#include<iostream>
using namespace std;

//그냥 투포인터로 n이 되는 거 구하면 되는거 아닌가?

int solution(int n) {
    int answer = 0;
    
    vector<int> arr;
    
    for(int i = 1; i <= n; i++)
        arr.push_back(i);
    
    int left = 0;
    int right = 0;
    int size = arr.size();
    int sum = arr[0];
    
    while(right < size)
    {
        //cout << sum << " ";
        if(sum == n)
        {
            answer++;
            sum -= arr[left];
            left++;
        }else if(sum < n)
        {
            sum += arr[++right];
        }else if(sum > n)
        {
            sum -= arr[left];
            left++;
        }
    }
    
    return answer;
}