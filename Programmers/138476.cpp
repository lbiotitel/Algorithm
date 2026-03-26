#include <string>
#include <vector>
#include<unordered_map>
#include<algorithm>
#include<iostream>
using namespace std;

//그냥 많은 수 만큼 정렬해서 앞부터 더하면서 k를 넘으면 끝아닌가? 그냥 
//시간 복잡도 정렬 N Log N + FOR문 한번 N    

unordered_map<int,int> m;

struct Node
{
    int kind;
    int count;
    
    bool operator<(const Node& other)
    {
        return count > other.count;
    }
};

vector<Node> vec;

int solution(int k, vector<int> tangerine) {
    int answer = 0;
    
    for(int i = 0; i < tangerine.size(); i++)
    {
        m[tangerine[i]]++;
    }
    
    for(auto iter = m.begin(); iter != m.end(); iter++)
    {
        vec.push_back(Node({iter->first, iter->second}));
    }
    
    sort(vec.begin(), vec.end());
    
    int sum = 0;
    
    for(int i = 0; i < vec.size(); i++)
    {
        if(sum < k)
        {
            sum += vec[i].count;
            answer++;
        }
    }
    
    return answer;
}