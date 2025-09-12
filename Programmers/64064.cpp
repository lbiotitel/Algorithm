#include <string>
#include <vector>
#include<set>
#include<map>
#include<iostream>
#include<algorithm>

using namespace std;
set<char> s[9];
vector<string> bannedIdList;
set<string> ans;
int visited[9];
bool check = false;

void Check(int depth,string& bannedId,string& userId , string str)
{

    if(depth == bannedId.size())
    {
        if(userId == str)
            check = true;
        
        return;
    }
    
    if(bannedId[depth] == '*')
    {
        for(auto c : s[depth])
        {
            Check(depth + 1,bannedId, userId,str + c);
        }
    }else
        Check(depth + 1,bannedId,userId,str + bannedId[depth]);
    
}


void Solve(int depth,vector<string>& userId,vector<string>& bannedId,vector<string>& ban)
{
    if(depth == bannedId.size())
    {
        
        vector<string> s = ban;
        sort(s.begin(),s.end());
        
        string str = "";
        for(int i = 0; i < s.size(); i++)
            str += s[i];
        
        ans.insert(str);

        return;
    }
    
    
    for(int i = 0; i < userId.size(); i++)
    {
        if(visited[i])continue;
        check = false;
        Check(0,bannedId[depth],userId[i],"");
        if(check)
        {
            ban.push_back(userId[i]);
            visited[i] = 1;
            Solve(depth + 1,userId,bannedId,ban);
            visited[i] = 0;
            ban.pop_back();
        }
    }
    
}


int solution(vector<string> user_id, vector<string> banned_id) {

    for(int i = 0; i < user_id.size(); i++)
    {
        for(int j = 0; j < user_id[i].size(); j++)
        {
            s[j].insert(user_id[i][j]);    
        }
    }
    
    vector<string> ban;
    Solve(0,user_id,banned_id,ban);
    
    for(auto d : ans)
    {
        cout << d << " ";
    }
    
    return ans.size();
        
}