#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
using namespace std;

//이거 코더스 패스에도 있었던 문제인거 같은디
//그냥 구현하면 되는 문제였는데 일단 그냥 구현해보자

unordered_map<string,int> m;

string firstInit[] = {"A","B","C","D","E","F","G","H",
                      "I","J","K","L","M","N","O","P",
                     "Q","R","S","T","U","V","W","X","Y","Z"};

vector<int> solution(string msg) {
    vector<int> answer;
    
    //A ~ Z 까지 다 등록
    for(int i = 0; i < 26; i++)
    {
        m[firstInit[i]] = i + 1;
    }
    
    for(int i = 0; i < msg.size(); i++)
    {
        
        //매칭되는 제일긴 문자열 찾기
        string find = "";
        for(int j = 1; j <= msg.size() - i; j++)
        {
            string str = msg.substr(i, j);
            if(m.find(str) != m.end())
            {
                find = str;
            }
        }
        //cout << find << " " << m[find] << " ";
        
        answer.push_back(m[find]);
        //등록
        string next = find + msg[i + find.size()];
        i += max((int)find.size() - 1, 0);
        m[next] = m.size() + 1;
    }
    
    
    return answer;
}