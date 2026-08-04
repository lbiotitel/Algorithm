#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;


//A를 고른다 나머지는 다 B 이다 고른 A의 모든 합과 B의 모든 합을 구해서 정렬하고
//정렬 한뒤 이분탐색을 통해 몇번 이길 수 있는 지를 확인한다.

int N;
vector<vector<int>> dice;
int visited[11][11];
int ans = 0;
vector<int> answer;

//모든 합 구하기
void GetSum(int depth,vector<int>& pick,int sum,vector<int>& res)
{
    if(depth == N / 2)
    {
        res.push_back(sum);
        return;
    }
    
    for(int i = 0; i < dice[pick[depth]].size(); i++)
    {
        if(visited[depth][i] == 0)
        {
            visited[depth][i] = 1;
            GetSum(depth + 1,pick,sum + dice[pick[depth]][i], res);
            visited[depth][i] = 0;
        }
    }
}

//A 고르기
void Solve(vector<int>& pick, int idx)
{
    if(pick.size() == N / 2)
    {
        //A를 다 고름
        int aVisit[11] = {0,};
        for(auto p : pick)
            aVisit[p] = 1;
        
        //b 고름
        vector<int> bPick;
        for(int i = 0; i < N; i++)
        {
            if(aVisit[i] == 0)
                bPick.push_back(i);
        }
        
        //a 가 가지고 있는 주사위로 모든 합을 구해야 한다.        
        vector<int> aSum;
        GetSum(0,pick,0,aSum);
        
        fill(&visited[0][0], &(visited[0][0]) + (11 * 11), 0);
        
        vector<int> bSum;
        GetSum(0,bPick,0,bSum);
        
        sort(bSum.begin(),bSum.end());
        //이분 탐색으로 몇번 이길 수 있는 지 탐색을 해야함 근데 그걸 각각의 숫자에 대해
        //해야할 듯
        int win = 0;
        for(int i = 0; i < aSum.size(); i++)
        {
            int currentNum = aSum[i];
            int left = 0;
            int right = bSum.size() - 1;
            
            //여기서 현재 currentNum 보다 작은 하한선을 찾아야함
            while(left <= right)
            {
                int mid = (left + right) / 2;
                if(bSum[mid] < currentNum)
                {
                    left = mid + 1;
                }else
                {
                    right = mid - 1;
                }
            }
            
            win += left;
        }
        
        
        if(ans < win)
        {
            ans = win;
            answer = pick;
        }
        
        return;
    }
    
    
    for(int i = idx; i < dice.size(); i++)
    {
        pick.push_back(i);
        Solve(pick, i + 1);
        pick.pop_back();
    }
}


vector<int> solution(vector<vector<int>> d) {

    N = d.size();
    dice = d;
    vector<int> pick;
    Solve(pick,0);
    
    for(int i = 0; i < answer.size(); i++)
    {
        answer[i] += 1;
    }
    
    return answer;
}