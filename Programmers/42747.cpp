#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

//특정 수를 기준으로 나뉘면 되나?


bool Check(const vector<int> &v, const int h)
{
    int greater = 0;
    int lower = 0;
    
    for(int i = 0; i < v.size(); i++)
    {
        if(v[i] < h)lower++;
        if(v[i] >= h)greater++;
    }
    
    return lower <= h && h <= greater;
}

int solution(vector<int> citations) {
    int answer = 0;
    
    sort(citations.begin(), citations.end());
    
    //파라메트릭 서치로 찾자
    int left = 0;
    int right = 10000;
    
    while(left <= right)
    {
        int mid = (left + right) / 2;
        if(Check(citations, mid))
        {
            answer = mid;
            left = mid + 1;
        }else
        {
            right = mid - 1;
        }
    }
    
    
    return answer;
}