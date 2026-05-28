#include <string>
#include <vector>
#include<cmath>
#include<iostream>
using namespace std;

int cnt[31] = {0,};

int solution(int n, vector<int> lost, vector<int> reserve) {
    int answer = 0;
    
    for(int i = 1; i <= n; i++) cnt[i] = 1;
    
    for(int i = 0; i < lost.size(); i++)cnt[lost[i]]--;
    
    for(int i = 0; i < reserve.size(); i++)cnt[reserve[i]]++;
    
    for(int i = 1; i <= n; i++)
    {
        if(cnt[i] >= 1)answer++;
        else
        {
            if(cnt[i - 1] >= 2)
            {
                cnt[i - 1]--;
                answer++;
            }else if(cnt[i + 1] >= 2)
            {
                cnt[i + 1]--;
                answer++;
            }
        }
    }
    
        
    return answer;
}