#include <string>
#include <vector>
#include<iostream>

using namespace std;

typedef long long ll;

vector<int> solution(int n, long long left, long long right) {
    vector<int> answer;
    vector<int> ans;
    ll firstRow = left / n;
    ll secondRow = right / n;
    
    ll startRow = firstRow;
    for(ll i = 0; i < secondRow - firstRow + 1; i++)
    {
        for(int j = 0; j < n; j++)
        {
            answer.push_back(j + 1);
        }
        for(int j = 0; j < startRow; j++)
        {
            answer[j+ (i * n)] = startRow + 1;
        }
        startRow++;
    }
    
    ll leftStart = left - (firstRow * n);
    ll rightEnd = right - (firstRow * n);
    
    for(int i = leftStart; i < rightEnd + 1; i++)
    {
        ans.push_back(answer[i]);
    }
    
    
    return ans;
}