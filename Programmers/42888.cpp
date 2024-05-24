#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
#include<algorithm>
using namespace std;

unordered_map<string,string> users;

string ParsingUserId(string record)
{
    string tmp;
    bool find = false;
    for(int i = 0; i < record.size(); i++)
    {
        if(find && record[i] == ' ')break;
        if(record[i] == ' ')find = true;
        if(find)
        {
            tmp += record[i];
        }
    }
    
    return tmp;
}

string ParsingCommand(string record)
{
    string tmp;
    
    for(int i = 0; i < record.size(); i++)
    {
        if(record[i] == ' ')break;
        tmp += record[i];
    }
    
    return tmp;
}

string ParsingNickName(string record)
{
    string tmp;
    bool find = false;
    for(int i = record.size() - 1; i >= 0; i--)
    {
        if(record[i] == ' ')break;
        tmp += record[i];
    }
    
    reverse(tmp.begin(),tmp.end());
    return tmp;
}

vector<string> solution(vector<string> record) {
    vector<string> answer;
    
    for(int i = 0; i < record.size(); i++)
    {
        string cmd = ParsingCommand(record[i]);
        
        //들어왔을때 
        if(cmd == "Enter")
        {
            string id = ParsingUserId(record[i]);
            string nickName = ParsingNickName(record[i]);
            users[id] = nickName;
        }else if(cmd == "Change")
        {
            string id = ParsingUserId(record[i]);
            string nickName = ParsingNickName(record[i]);
            users[id] = nickName;
        }
    }
    

    for(int i = 0; i < record.size(); i++)
    {
        string cmd = ParsingCommand(record[i]);
        
        //들어왔을때 
        if(cmd == "Enter")
        {
            string id = ParsingUserId(record[i]);
            answer.push_back(users[id]+"님이 들어왔습니다.");
        }else if(cmd == "Leave")
        {
            string id = ParsingUserId(record[i]);
            answer.push_back(users[id]+"님이 나갔습니다.");
        } 
    }
    
    return answer;
}