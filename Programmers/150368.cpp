#include <string>
#include <vector>
#include<iostream>

using namespace std;

//일단 할인율이 10 20 30 40% 로 정해져 있다.
//그리고 이모티콘은 7개이다. 이말은 그냥 브루트 포스로 다해보라는 것이다
// 여기서 중요한 것은 서비스 가입자가 같으면 판매액이 높게 해서 갱신해야하는 것

struct User
{
    int discount;
    int cost;
};

vector<int> ans(2);

int discount[4] = {10,20,30,40};

//계산
vector<int> Calc(vector<User>& users, vector<int>& emoticons, vector<int>& picks)
{
    vector<int> res(2); //첫번째가 가입 수 두번째가 판매액
    
    
    for(int i = 0; i < users.size(); i++)
    {
        int sum = 0;
        for(int j = 0; j < emoticons.size(); j++)
        {
            if(picks[j] >= users[i].discount)
            {
                int discountCost = emoticons[j] - (emoticons[j] * ((float)picks[j] / 100));
                sum += discountCost;
            }
        }
        if(sum >= users[i].cost)res[0]++;
        else res[1] += sum;
    }
    
    return res;
}

void Solve(int depth, vector<User>& users ,vector<int>& emoticons, vector<int>& picks)
{
    if(depth == emoticons.size())
    {
        // 이모티콘 할인율을 다 결정했을 때 계산
        vector<int> res = Calc(users,emoticons,picks);
        
        if(ans[0] < res[0])
        {
            ans = res;
        }else if(ans[0] == res[0])
        {
            if(ans[1] < res[1])ans = res;
        }
        
        return;
    }
    
    for(int i = 0; i < 4; i++)
    {
        picks.push_back(discount[i]);
        Solve(depth + 1, users, emoticons, picks);
        picks.pop_back();
    }
}

vector<int> solution(vector<vector<int>> users, vector<int> emoticons) {
    vector<User> vec;
    
    for(int i = 0; i < users.size(); i++)
    {
        vec.push_back(User({users[i][0],users[i][1]}));
    }
    
    vector<int> picks;
    Solve(0,vec,emoticons,picks);

    return ans;
}