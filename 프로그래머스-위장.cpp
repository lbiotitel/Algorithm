#include <string>
#include <vector>
#include<map>
#include<iostream>

using namespace std;
vector<vector<string>> clothes;
std::map<std::string,int> kind;

int solution() {
    int answer = 0;

    for (int i = 0; i < clothes.size(); i++)
    {
        if(kind.find(clothes[i][1]) != kind.end())
        {
            kind[clothes[i][1]]++;
        }else{
            kind.insert({clothes[i][1],1});
        }
    }

    for (auto it = kind.begin(); it != kind.end(); it++)
    {
        answer *= it->second + 1;
    }
    
    return answer - 1;
}