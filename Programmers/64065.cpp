#include <string>
#include <vector>
#include<cstring>
#include<algorithm>
#include<iostream>
#include<unordered_map>

using namespace std;

//s 요소를 정렬 해놔야하나? 
// 정렬 -> 원소의 크기로 정렬


vector<vector<int>> Convert(string s)
{
    s = s.substr(1, s.size() - 1);
    
    vector<vector<int>> res;
    
    vector<int> tmp;
    string t = "";
    bool isOpen = false;
    
    for(int i = 0; i < s.size(); i++)
    {
        if(!isOpen && s[i] == '{')
        {
            isOpen = true;
            continue;
        }
        
        if(isOpen)
        {
            if(s[i] == '}')
            {
                if(t != "")
                {
                    int intT = stoi(t);
                    tmp.push_back(intT);
                    t = "";
                }
                
                res.push_back(tmp);
                tmp.clear();
                isOpen = false;
                continue;
            }

            if(s[i] >= '0' && s[i] <= '9')
                t += s[i];

            if(s[i] == ',')
            {
                int intT = stoi(t);
                tmp.push_back(intT);
                t = "";
            }
        }
      
    }
    
    return res;
}

bool cmp(vector<int> &a, vector<int> &b)
{
    return a.size() < b.size();
}

vector<int> solution(string s) {
    vector<int> answer;
    
    vector<vector<int>> c = Convert(s);
    
    sort(c.begin(), c.end(), cmp);
    
    unordered_map<int,int> m;
    
    for(int i = 0; i < c.size(); i++)
    {
        for(int j = 0; j < c[i].size(); j++)
        {
            int num = c[i][j];
            if(m.find(num) == m.end())
            {
                m[num]++;
                answer.push_back(num);
            }
        }
    }

    
    return answer;
}