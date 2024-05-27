#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
using namespace std;

unordered_map<string,int> map;

vector<string> pronun = {"aya","ye","woo","ma","def","w","A","B","d","e",
                        "df","wef","Sdg","WEf","wef","wef"};
bool visited[5] = {false,};

void recursive(int depth, string makeStr)
{
    if(depth == pronun.size())
    {
        cout << makeStr << "\n";
        map[makeStr]++;
        return;
    }
    
    
    for(int i = 0; i < pronun.size(); i++)
    {
        if(visited[i] == false)
        {
            visited[i] = true;
            recursive(depth + 1,makeStr + pronun[i]);
            visited[i] = false;
        }
    }
    
    recursive(depth + 1, makeStr);
    
}

int solution(vector<string> babbling) {
    int answer = 0;
    recursive(0,"");
    
    for(int i = 0; i < babbling.size(); i++)
    {
        if(map.find(babbling[i]) != map.end())
        {
            answer++;
        }
    }
    
    return answer;
}