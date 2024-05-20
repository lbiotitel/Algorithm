#include <string>
#include <vector>
#include<iostream>
#include<algorithm>

using namespace std;

struct Node{
    float fail;
    int stage;
};

bool compare(const Node a, const Node b)
{
    if(a.fail == b.fail)return a.stage < b.stage;
    return a.fail > b.fail;
}

int cnt[200001] = {0,};
vector<Node> vec;

vector<int> solution(int N, vector<int> stages) {
    vector<int> answer;
    
    for(int i = 0; i < stages.size(); i++)
    {
        cnt[stages[i]]++;        
    }

    int total = stages.size();
    for(int i = 1; i <= N; i++)
    {
        if(cnt[i] > 0)
        {
            float fail = float(float(cnt[i]) / float(total));
            vec.push_back({fail,i});
            total -= cnt[i];
           
        }else{
            vec.push_back({0,i});
        }
    }
    
    sort(vec.begin(),vec.end(),compare);
    
    for(int i = 0; i < vec.size(); i++)
    {
        answer.push_back(vec[i].stage);
    }
    
    return answer;
}