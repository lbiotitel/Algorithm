#include <string>
#include <vector>
#include<iostream>

using namespace std;

bool Check(string& str)
{
    
    for(int i = 0; i < str.size(); i++)
    {
        if(str.substr(i,2) == "ad")
        {
            return false;
        }
    }
    
    return true;
}

vector<string> solution(vector<string> strArr) {
    vector<string> answer;
    
    for(int i = 0; i < strArr.size(); i++)
    {
        if(Check(strArr[i]))
            answer.push_back(strArr[i]);
    }
    
    return answer;
}