#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

//연결 여부는 유니온 파인드로 해결 할 수  있음
//근데 어떻게 최소로 만들거냐 

struct Node
{
    int from;
    int to;
    int cost;
    
    bool operator<(const Node& other)
    {
        return cost < other.cost;
    }
};

vector<Node> vec;
int parent[10001];

int Find(int node)
{
    if(node == parent[node])
        return node;
    return parent[node] = Find(parent[node]);
} 

void Union(int a, int b)
{
    int parentA = Find(a);
    int parentB = Find(b);
    
    if(parentA > parentB)
        parent[parentB] = parentA;
    else
        parent[parentA] = parentB;
}

int solution(int n, vector<vector<int>> costs) {
    int answer = 0;
    
    for(int i = 0; i < 10001; i++)
        parent[i] = i;
    
    for(auto c : costs)
    {
        vec.push_back(Node({c[0],c[1],c[2]}));
    }
    
    sort(vec.begin(),vec.end());
    
    for(auto v : vec)
    {
        if(Find(v.from) != Find(v.to))
        {
            Union(v.from,v.to);
            answer += v.cost;
        }
    }
    
    
    return answer;
}