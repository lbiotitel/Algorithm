#include <string>
#include <vector>
#include<map>
#include<iostream>
using namespace std;

map<string ,int> m1;
map<string, int> m2;

bool compare()
{
    for(auto iter = m1.begin(); iter != m1.end(); iter++)
    {
        if(m2.find(iter->first) != m2.end())
        {
            if(iter->second > m2[iter->first])return false;
        }else return false;
    }
    
    return true;
}

int solution(vector<string> want, vector<int> number, vector<string> discount) {
    int answer = 0;
    
    for(int i = 0; i < want.size(); i++)
    {
        m1[want[i]] = number[i];
    }
    
    for(int i = 0; i < discount.size() - 9; i++)
    {
        for(int j = i; j < i + 10; j++)
        {
            m2[discount[j]]++;
        }
        if(compare())answer++;
        
        m2.clear();
    }
    
    return answer;
}