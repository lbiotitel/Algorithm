#include <string>
#include <vector>
#include<map>
#include<algorithm>
#include<iostream>
using namespace std;


map<string,int> courseCount;
int maxC = 0;

void findAll(string& order, string& make, int length,int idx)
{
    if(make.size() == length)
    {
        courseCount[make] += 1;
        maxC = max(maxC, courseCount[make]);
        return;
    }
    
    for(int i = idx; i < order.size(); i++)
    {
        make += order[i];
        findAll(order,make,length,i + 1);
        make.pop_back();
    }
}

vector<string> solution(vector<string> orders, vector<int> course) {
    vector<string> answer;
    
    //문제를 풀기 쉽게 메뉴들을 정렬
    for(int i = 0; i < orders.size(); i++)
    {
        sort(orders[i].begin(),orders[i].end());
    }
    
    //코스 크기가 정해졌을 때 주문에 대해 코스크기로 될 수 있는 모든 문자열 조합 찾기
    for(int i = 0; i < course.size(); i++)
    {
        maxC = 0;
        for(int j = 0; j < orders.size(); j++)
        {
            string make = "";
            if(orders[j].size() >= course[i])
                findAll(orders[j],make, course[i],0);   
        }
        
        //모든 조합을 다 찾고 개수를 센뒤 2개 이상이고 제일 많이 주문한 곳만 추출
        for(auto iter = courseCount.begin(); iter != courseCount.end(); iter++)
        {
            if(iter->second >= 2 && maxC == iter->second)
            {
                answer.push_back(iter->first);
            }
        }

        courseCount.clear();
    }
    
            
    sort(answer.begin(),answer.end());
        
    
    return answer;
}