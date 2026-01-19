#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

//일단 제일 y가 큰놈이 루트이다.
//루트 레벨 부터 차례로 트리를 만들어서 순회 시켜야함


vector<pair<int,int>> nodes[100001];

struct Node
{
    int data;
    int x;
    Node* left;
    Node* right;
};

Node* root = nullptr;

Node* MakeTree(Node* currentNode,Node* newNode)
{
   if(currentNode == nullptr)
       return newNode;
    
    if(currentNode->x > newNode->x)
        currentNode->left = MakeTree(currentNode->left, newNode);
    else
        currentNode->right = MakeTree(currentNode->right, newNode);
     
    
    return currentNode;
}

void PreOrder(vector<int>& preOrder, Node* head)
{
    preOrder.push_back(head->data);
    if(head->left != nullptr)
        PreOrder(preOrder, head->left);
    if(head->right != nullptr)
        PreOrder(preOrder, head->right);
}

void PostOrder(vector<int>& postOrder, Node* head)
{
    if(head->left != nullptr)
        PostOrder(postOrder, head->left);
    if(head->right != nullptr)
        PostOrder(postOrder, head->right);
    postOrder.push_back(head->data);
}

vector<vector<int>> solution(vector<vector<int>> nodeinfo) {
    vector<vector<int>> answer;
    
    int index = 1;
    for(auto node : nodeinfo)
    {
        int x = node[0];
        int y = node[1];
        nodes[y].push_back({x, index++});
    }
    
    for(auto d : nodes)
        sort(d.begin(), d.end());
    
    
    for(int i = 100000 ; i >= 0; i--)
    {
        if(nodes[i].size() == 0)
            continue;
        
        for(auto d : nodes[i])
        {
            int x = d.first;
            int number = d.second;
            Node* node = new Node({number,x,nullptr,nullptr});
            root = MakeTree(root, node);
        }
    }
    
    
    
    
    vector<int> preOrder;
    PreOrder(preOrder,root);
    vector<int> postOrder;
    PostOrder(postOrder,root);
    
    answer.push_back(preOrder);
    answer.push_back(postOrder);
    
    return answer;
}