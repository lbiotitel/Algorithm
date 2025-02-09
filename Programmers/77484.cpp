#include <string>
#include <vector>

using namespace std;
int visited[46];
vector<int> answer;

int CalcPoint(vector<int> winNums)
{
    int point = 0;
    for(int i = 0; i < winNums.size(); i++)
    {
        if(visited[winNums[i]] == 1)
            point++;
    }
    
    if(point == 6)return 1;
    else if(point == 5)return 2;
    else if(point == 4)return 3;
    else if(point == 3)return 4;
    else if(point == 2)return 5;
    else return 6;
}

void Solve(int depth, vector<int> lottos,vector<int> winNums)
{
    if(depth == winNums.size())
    {
        int p = CalcPoint(winNums);
        answer[0] = min(p,answer[0]);
        answer[1] = max(p,answer[1]);
        
        return;
    }
    
    
    Solve(depth + 1,lottos,winNums);
    
    if(lottos[depth] == 0)
    {
        for(int i = 0; i < winNums.size(); i++)
        {
            if(visited[winNums[i]] == 0)
            {
                visited[winNums[i]] = 1;
                Solve(depth + 1,lottos,winNums);
                visited[winNums[i]] = 0;
            }
        }
    }
        
}

vector<int> solution(vector<int> lottos, vector<int> win_nums) {
    
    answer.push_back(8);
    answer.push_back(-1);
    
    for(int i = 0; i < lottos.size(); i++)
    {
        visited[lottos[i]] = 1;
    }
    
    Solve(0,lottos,win_nums);
    
    return answer;
}