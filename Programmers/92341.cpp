#include <string>
#include <vector>
#include<iostream>
#include<map>
#include<cmath>

using namespace std;

struct Node
{
    string time;
    string number;
    string condition;
};

map<string,Node> m;
map<string,int> timeStack;


vector<string> split(string str, string target)
{
    vector<string> result;
    string token;
    int pos = 0;
    
    while((pos = str.find(target)) != string::npos)
    {
        token = str.substr(0,pos);
        result.push_back(token);
        str.erase(0,pos + target.size());
    }
    
    result.push_back(str);
    
    return result;
}

int toInt(string time)
{
    int result = 0;
    string hour = time.substr(0,2);
    string min = time.substr(3,2);
    result = (stoi(hour) * 60) + stoi(min);
    
    return result;
}

int calcCost(int totalTime,vector<int> fees)
{
    int c = 0;
    if(totalTime > fees[0])
        c = fees[1] + ceil((totalTime - fees[0]) / (float)fees[2]) * fees[3];
    else
        c = fees[1];
        
    return c;
}

vector<int> solution(vector<int> fees, vector<string> records) {
    vector<int> answer;
    
    
    for(int i = 0; i < records.size(); i++)
    {
        vector<string> result = split(records[i], " ");
        
        if(result[2] == "IN")
        {
            m[result[1]] = Node({result[0],result[1],result[2]});
        }else if(result[2] == "OUT")
        {
            Node node = m[result[1]];
            int eTime = (toInt(result[0]) - toInt(node.time));
            timeStack[result[1]] += eTime;
            m.erase(result[1]);
        }
    }
    
   for(auto iter = m.begin(); iter != m.end(); iter++)
   {
      Node node = iter->second;
      int eTime = (toInt("23:59") - toInt(node.time));
      timeStack[iter->first] += eTime;
   }
    
    for(auto iter = timeStack.begin(); iter != timeStack.end(); iter++)
    {
        int c = calcCost(iter->second, fees);
        answer.push_back(c);
    }
    
    
    
    return answer;
}