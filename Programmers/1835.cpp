#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
using namespace std;

// 이 문제는 자세히 보면 배치해야하는 수가 8개 밖에 안되서 배치할 수 있는 모든 경우를 만들고
//그 각각의 경우 마다 현재 입력된 문자열을 파싱해서 되는 지 확인해보면 되는 문제이다.
//순서도 중요하니 순열로 풀면될듯 하다

vector<vector<char>> Data;
int N;
int visited[10];
vector<char> person = {'A','C','F','J','M','N','R','T'};
int ans = 0;

//명령어들을 파싱
vector<char> parsingCommand(string cmd)
{
    vector<char> res;
    res.push_back(cmd[0]);
    res.push_back(cmd[2]);
    res.push_back(cmd[3]);
    res.push_back(cmd[4]);
    
    return res;
}

void Solve(int depth ,unordered_map<char,int>& pick)
{
    if(pick.size() == N)
    {
       // 체크
        bool isAns = true;
        for(auto d : Data)
        {
            char first = d[0];
            char second = d[1];
            char op = d[2];
            int value = d[3] - '0';
        
            //확인
            if(op == '=')
            {
                if(abs(pick[first] - pick[second]) - 1 != value)
                {
                    isAns = false;
                    break;
                }
            }else if(op == '>')
            {
                if(abs(pick[first] - pick[second]) - 1 <= value)
                {
                    isAns = false;
                    break;
                }
            }else if(op == '<')
            {
                if(abs(pick[first] - pick[second]) - 1 >= value)
                {
                    isAns = false;
                    break;
                }
            }
        }
        
        if(isAns)ans++;
        return;
    }
    
    for(int i = 0; i < N; i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            pick.insert({person[depth], i});
            Solve(depth + 1,pick);
            pick.erase(person[depth]);
            visited[i] = 0;
        }
    }
}

int solution(int n, vector<string> data) {

    Data.clear();
    ans = 0;
    for(auto d : data)
    {
        vector<char> res = parsingCommand(d);
        Data.push_back(res);
    }
    
    N = person.size();
    
    unordered_map<char,int> pick;
    Solve(0,pick);
    
    return ans;
}