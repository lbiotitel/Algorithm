#include <string>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

queue<pair<int,int>> q;
int complete[101] = {0,};

bool checkForward(int currentIndex)
{
    for(int i = 0; i < currentIndex; i++)
    {
        if(complete[i] == 0)return false;
    }
    
    return true;
}

//    30 55 100

/*
#include <vector>
#include <queue>
#include <cmath>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    queue<int> q;
    
    for(int i = 0; i < progresses.size(); i++) {
        q.push(ceil((100.0 - progresses[i]) / speeds[i]));
    }
    
    // 첫 번째 배포 기준일 설정
    int progress = q.front();
    int count = 0;
    
    while(!q.empty()) {
        if(progress >= q.front()) {
            count++;
            q.pop(); 
        } 
        else {
            answer.push_back(count);
            progress = q.front();
            count = 0;          
        }
    }
    
    if (count > 0) {
        answer.push_back(count);
    }
    
    return answer;
}

*/


vector<string> Split(string str)
{
    vector<string> res;
    string tmp = "";
    for(int i = 0; i < str.size(); i++)
    {
        if(str[i] == ' ')
        {
            res.push_back(tmp);
            cout << tmp << " ";
            tmp = "";
        }else
        {
            tmp += str[i];
        }
    }
    
    cout << tmp << " ";
    
    return res;
}

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    
    Split("hey boy are");
    
    for(int i = 0; i < progresses.size(); i++)
        q.push({i,progresses[i]});
    
    int cnt = 0;
    int cycle = 0;
    while(!q.empty())
    {
        int prevSize = q.size();
        for(int rotate = 0; rotate < prevSize; rotate++)
        {
            int currentPro = q.front().second;
            int currentIndex = q.front().first;
             q.pop();
            if(currentPro < 100)
            {
                q.push({currentIndex,currentPro+speeds[currentIndex]});
            }else{
                complete[currentIndex] = 1;
                if(checkForward(currentIndex))
                {
                    cnt++;
                }else{
                    q.push({currentIndex,currentPro+speeds[currentIndex]});
                }
            }
        }
        
        if(cnt!=0)answer.push_back(cnt);
        cnt = 0;
    }
    
    return answer;
}