#include <string>
#include <vector>
#include<iostream>
#include<unordered_map>

using namespace std;

unordered_map<string,int> m;
unordered_map<string,pair<int,int>> m2;

bool solution(vector<string> phone_book) {
    bool answer = true;
    
    //모든 접두사를 다 만들어서 map에 저장
    
    for(int i = 0; i < phone_book.size(); i++)
    {
        m[phone_book[i]] = i;
    }
    
    for(int i = 0; i < phone_book.size(); i++)
    {
        string stk;
        for(int j  =0; j < phone_book[i].size(); j++)
        {
            stk += phone_book[i][j];
            if(m.find(stk) != m.end())
                if(m[stk] != i)
                    return false;
        }
    }

  
    return true;
}