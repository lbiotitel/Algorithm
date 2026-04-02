#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

//그냥 들어올때마다 정렬 해도 시간초과 안날거 같은데?
//정렬 N log N 을 N번했으니 대충 N^2 

bool cmp(const int a, const int b)
{
    return b < a;
}

vector<int> solution(int k, vector<int> score) {
    vector<int> answer;
    vector<int> sortedVec;
    
    for(int i = 0; i < score.size(); i++)
    {
        sortedVec.push_back(score[i]);    
        sort(sortedVec.begin(), sortedVec.end(), cmp);  
        if(sortedVec.size() > k)sortedVec.pop_back();
        
        answer.push_back(sortedVec[sortedVec.size() - 1]);
    }
    
    return answer;
}