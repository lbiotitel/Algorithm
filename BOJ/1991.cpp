#include<iostream>
#include<vector>

int N;
struct Node{
    int left;
    int right;
};

Node graph[27];

void PreOrder(char node) {

    if(node == '.')return;

    std::cout << node;
    PreOrder(graph[node-'A'].left);
    PreOrder(graph[node-'A'].right);
}

void InOrder(char node) {

    if(node == '.')return;

    InOrder(graph[node-'A'].left);
    std::cout << node;
    InOrder(graph[node-'A'].right);
}

void PostOrder(char node) {

    if(node == '.')return;

    PostOrder(graph[node-'A'].left);
    PostOrder(graph[node-'A'].right);
    std::cout << node;
}


int main()
{
    // std::ios::sync_with_stdio(0);
     //std::cin.tie(nullptr);

    std::cin >> N;

    Node tmp;
    for (int i = 0; i < N; i++)
    {
        char a, b, c;
        std::cin >> a >> b >> c;
        tmp.left = b;
        tmp.right = c;
        graph[a-'A'] = tmp;
    }

    PreOrder('A');
    std::cout << "\n";
    InOrder('A');
    std::cout << "\n";
    PostOrder('A');
}