#include <string>
#include <vector>
#include<iostream>
using namespace std;

string solution(vector<string> id_pw, vector<vector<string>> db) {
    string answer = "";
    
    
    for(int i = 0; i < db.size(); i++)
    {
        if(id_pw[0] == db[i][0] && id_pw[1] == db[i][1])
            return "login";
    }
    
    bool isFail = true;
    for(int i = 0; i < db.size(); i++)
    {
        if(id_pw[0] == db[i][0])
            isFail = false;
    }
    
    if(isFail)return "fail";
    
    for(int i = 0; i < db.size(); i++)
    {
        if(id_pw[0] == db[i][0])
        {
            if(id_pw[1] != db[i][1])
            {
                return "wrong pw";
            }
        }
    }
    
    return answer;
}