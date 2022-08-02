#include<iostream>

int parent[10000100];
int N;
int M;



void print()
{
    for(int i = 0; i < N; i++)std::cout << parent[i] << " ";

    std::cout << "\n";
}

int unionFind(int node)
{
    if(parent[node] == node)return node;
    else {return parent[node] = unionFind(parent[node]);}
}


void sum(int nodeA, int nodeB)
{
    int a = unionFind(nodeA);
    int b = unionFind(nodeB);

    if(a > b)parent[a] = b;
    else parent[b] = a;
}


int main() {


    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    std::cin >> N;
    std::cin >> M;


    for(int i = 0; i <= N; i++)
    {
        parent[i] = i;
    }

    for(int i = 0; i < M; ++i)
    {
        int command;
        std::cin >> command;
        int a,b;
        std::cin >> a >> b;

        //print();
        if(command == 0)
        {
            if(a==b)continue;
            sum(a,b);
        }else{
            if(unionFind(a) == unionFind(b))
            {
                std::cout << "YES\n";
            }else {
                std::cout << "NO\n";
            }
        }
    }

}