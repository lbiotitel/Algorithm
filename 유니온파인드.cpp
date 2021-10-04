#include<iostream>


int parent[100];

int find(int num)
{
    if(parent[num] == num)return num;
    else return parent[num] = find(parent[num]);
}

void uni(int a, int b)
{
    int tmp1 = find(a);
    int tmp2 = find(b);
    if(a<b)parent[b] = a;
    else parent[a] = b;
}

int join(int a,int b)
{
    if(find(a) == find(b)) return find(b);
    else return 0;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 6; i++)
    {
        parent[i+1] = i+1;
    }

    std::cout<<join(1,2)<<"\n";
    std::cout<<join(1,4)<<"\n";
    std::cout<<find(2)<<"\n";
    std::cout<<find(4)<<"\n";
    uni(1,2);
    uni(1,4);
    std::cout<<find(2)<<"\n";
    std::cout<<find(4)<<"\n";
    std::cout<<join(1,2)<<"\n";
    std::cout<<join(1,4)<<"\n";
}