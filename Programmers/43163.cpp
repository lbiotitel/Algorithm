#include <string>
#include <vector>
#include<algorithm>
#include <string>
#include<iostream>
using namespace std;

int visited[101];
int ans = 10000000;

bool checkDiff(string &a,string &b)
{
    int count = 0;
    
    for(int i = 0; i < a.size(); i++)
    {
        if(a[i] != b[i])count++;
    }
    
    if(count == 1)return true;
    
    return false;
}

void dfs(int depth, string begin, string target,vector<string> words)
{
    //저장된 답보다 더 커지면 더 이상 탐색하 필요가 없음
    if(ans < depth) return;
    
    //같으면 더 좋은 값으로 갱신
    if(begin == target)
    {
        ans = min(depth,ans);
        return;
    }
    
    for(int i = 0; i < words.size(); i++)
    {
        if(visited[i] == 0)
        {
            //한 캐릭터만 다른지 확인
            if(checkDiff(begin,words[i]))
            {
                visited[i] = 1;
                dfs(depth+1,words[i],target,words);
                visited[i] = 0;
            }
        }
    }
}

int solution(string begin, string target, vector<string> words) {
    int answer = 0;
    
    //target이 words 안에 없으면 절대 만들 지못함
    bool check = false;
    for(int i = 0; i < words.size(); i++)
    {
        if(words[i] == target)check = true;
    }
    if(!check)return 0;
    
    dfs(0,begin,target,words);
    
 
    return ans;
}