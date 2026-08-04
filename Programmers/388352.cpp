#include <string>
#include <vector>
#include<map>
#include<iostream>
using namespace std;

//일단 시간을 줄일려면 나올 수 있는 숫자를 다 본 다음 그런 다음에
//만들 수 있는 모든 경우의 수를 해보는게 나오는 숫자로만 하는 게 좋지 않을까?
//그리고 각각의 q에서 만들어진 수가 몇개가 있는지 빠르게 계산 하기 위해서
//map 을 q개 만큼 미리 만들어서 있는지 빠르게 확인하는 방법도 좋을듯

int M;
map<int,int> m[11];
vector<int> vec;
vector<int> ans;
int visited[31];
int cnt = 0;

void DFS(int depth, vector<int>& pick, int idx)
{
    if(depth == 5)
    {
        bool isAns = true;
        //각각의 q에 대해 ans가 되는지 확인
        for(int i = 0; i < M; i++)
        {
            map<int,int> currentM = m[i];
            
            int c = 0;
            for(int j = 0; j < pick.size(); j++)
            {
                int number = pick[j];
                if(currentM.find(number) != currentM.end())c++;
            }
            
            if(c != ans[i])
            {
                isAns = false;
                break;
            }
        } 
        
        if(isAns) cnt++;

        return;
    }
    
    for(int i = idx; i < vec.size(); i++)
    {
        pick.push_back(vec[i]);
        DFS(depth + 1, pick, i + 1);
        pick.pop_back();
    }
}

int solution(int n, vector<vector<int>> q, vector<int> a) {

    ans = a;
    int number[31];
    M = q.size();
    
    for(int i = 0; i < q.size(); i++)
    {
        for(int j = 0; j < q[i].size(); j++)
        {
            if(m[i].find(q[i][j]) == m[i].end())
                m[i][q[i][j]] = 1;
        }
    }
    
    for(int i = 1; i <= n; i++)
    {
        vec.push_back(i);
    }
    
    vector<int> pick;
    DFS(0,pick,0);
  
    
    return cnt;
}