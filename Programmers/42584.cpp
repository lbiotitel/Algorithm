#include <string>
#include <vector>
#include<stack>
#include<iostream>
using namespace std;

int arr[100001];

void print()
{
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout <<"\n";
}

void solve(vector<int>& prices)
{
    stack<pair<int,int>> s;
    
    for(int i = 0; i < prices.size(); i++)
    {
        while(!s.empty() && s.top().second > prices[i])
        {
            int index = s.top().first;
            arr[index] = i - index;
            s.pop();
        }
         s.push({i,prices[i]});

    }
    
    while(!s.empty())
    {
        int index = s.top().first;
        arr[index] = prices.size() - index - 1;
        s.pop();
    }
}

vector<int> solution(vector<int> prices) {
    vector<int> answer;
    
    solve(prices);
    
    for(int i = 0; i < prices.size(); i++)
    {
        answer.push_back(arr[i]);
    }
    
    return answer;
}