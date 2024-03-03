#include <string>
#include <vector>
#include<algorithm>
#include<cctype>
#include<iostream>

using namespace std;

void changeToLower(string& s)
{
    for(int i = 0; i < s.size(); i++)
    {
        if(isalpha(s[i]))
            s[i] = tolower(s[i]);
    }
}

string removeEx(string& s)
{
    string res = "";
    for(int i = 0; i < s.size(); i++)
    {
        if(isalpha(s[i]) || isdigit(s[i]) ||
          s[i] == '-' || s[i] == '_' || s[i] == '.')
            res += s[i];
    }
    
    return res;
}

string removeCon(string &s)
{
    string res = "";
    int cnt = 0;
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == '.')
        {
            cnt++;
        }else 
        {
            if(cnt > 0)
            {
                res += '.';
                cnt = 0;
            }
            res += s[i];
        }
    }
    
    if(cnt > 0)
        res += '.';
    
    return res;
}

void removePrePost(string& s)
{
    if(s[0] == '.')s.erase(0,1);
    if(s[s.size() - 1] == '.')s.erase(s.size() - 1, 1);
    if(s.size() == 0)s = "a";
}

string checkSize(string& s)
{
    string res = s.substr(0,15);
    if(res[res.size() - 1] == '.')res.erase(res.size() - 1, 1);
    
    return res;
}

void checkLast(string& s)
{
    if(s.size() <= 2)
    {
        for(int i = 0; i <= 3 - s.size(); i++)
        {
            s += s[s.size() - 1];
        }
    }
}


string solution(string new_id) {
    
    changeToLower(new_id);
    new_id = removeEx(new_id);
    new_id = removeCon(new_id);
    removePrePost(new_id);
    new_id = checkSize(new_id);
    checkLast(new_id);
    cout << new_id;
    
    return new_id;
}