#include <string>
#include <vector>
#include<map>
#include<iostream>
#include<cmath>
using namespace std;

typedef long long ll;
const ll PROFIT = 100;

struct Node
{
    string name;
    Node* parent;
};

map<string,Node> nodes;
map<string,int> prices;
map<string,int> totalAmount;
 
// 어떻게 시간을 줄이지? 
// 10% 는 다음 재귀에
void solve(Node& node, ll price)
{                                                                                                                      
    if(node.name == "-")
    {
        prices[node.name] = price;
        return;
    }
    
    //어차피 몇번 타고 올라가다보면 10% 씩 떼어져 0원이 되어버린다.
    if (price == 0)
        return;
    
    
    if(node.parent != 0)
    {
        int nextPrice = price * 0.1;
        prices[node.name] += (price - nextPrice);
        solve(*node.parent,nextPrice);
    } 
}



vector<int> solution(vector<string> enroll, vector<string> referral, vector<string> seller, vector<int> amount) {
    vector<int> answer;
    
    for(int i = 0; i < enroll.size(); i++)
    {
        nodes[enroll[i]] = Node();
        nodes[enroll[i]].name = enroll[i];
        prices[enroll[i]] = 0;
    }
    
    for(int i = 0; i < referral.size(); i++)
    {
        nodes[enroll[i]].parent = &nodes[referral[i]];
    }

    for(int i = 0; i < seller.size(); i++)
    {
        solve(nodes[seller[i]], amount[i] * PROFIT);
    }

    
    for(int i = 0; i < enroll.size(); i++)
    {
        answer.push_back(prices[enroll[i]]);
    }
    
    
    return answer;
}