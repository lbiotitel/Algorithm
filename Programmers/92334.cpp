#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
using namespace std;


unordered_map<string,int> warning;
unordered_map<string,vector<string>> reportMap;

vector<string> ParsingString(string str)
{
    int where = str.find(' ');
    string first = str.substr(0,where);
    string second = str.substr(where,str.size());
    
    return {first,second};
}

vector<int> solution(vector<string> id_list, vector<string> report, int k) {
    vector<int> answer;
    
    for(int i = 0; i < report.size(); i++)
    {
        vector<string> res = ParsingString(report[i]);
        
        if(reportMap.find(res[0]) != reportMap.end())
        {
            vector<string> who = reportMap[res[0]];
            bool find = false;
            for(int j = 0; j < who.size(); j++)
            {
                if(who[j] == res[1])
                {
                    find = true;
                    break;
                }
            }
            if(!find)
            {
                reportMap[res[0]].push_back(res[1]);
                warning[res[1]]++;       
            }
        }else{
            reportMap[res[0]].push_back(res[1]);
            warning[res[1]]++;    
        }
    }
    

    for(int i = 0; i < id_list.size(); i++)
    {
        vector<string> user = reportMap[id_list[i]];
        int cnt = 0;
        for(int j = 0; j < user.size(); j++)
        {
            if(warning[user[j]] >= k)
            {
                cnt++;
            }
        }
        answer.push_back(cnt);
    }
    
    return answer;
}