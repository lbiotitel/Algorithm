#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

// 일단 정렬을 해야 한다 끝부분을 정렬 오름 차순 
// 그리디 문제 이다.
// 마지막 구간을 보고 요격 되는 지 확인 안되면 새로운 구간 만들기

bool cmp(const pair<int,int> &a, const pair<int,int> &b)
{
    return a.second < b.second;
}

int solution(vector<vector<int>> targets) {
    int answer = 0;
    vector<pair<int,int>> vec;
    
    for(int i = 0; i < targets.size(); i++)
    {
        vec.push_back(make_pair(targets[i][0],targets[i][1]));
    }
    
    sort(vec.begin(), vec.end(),cmp);
    
    int lastPos = 0;
    
    for(int i = 0; i < vec.size(); i++)
    {
        int s = vec[i].first;
        int e = vec[i].second;
        if(s >= lastPos)
        {
            answer++;
            lastPos = e;
        }
    }
      
    
    return answer;
}