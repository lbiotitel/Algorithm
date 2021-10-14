#include<iostream>
#include<algorithm>

int parent[900001];
int visited[900001];
int ans = 0;

int findParent(int child)
{
    if(parent[child] == child)return child;
    else return parent[child] = findParent(parent[child]);
}

bool uni(int a, int b)
{
    int tmp = findParent(a);
    int tmp2 = findParent(b);
    if(tmp2 != b)return false;
    parent[b] = a;
    return true;
}

void initParent()
{
    for(int i = 0; i <= 1000000; i++)parent[i]=i;
    for(int i = 0; i <= 1000000; i++)visited[i]=0;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);


    initParent();
    int count = 1;
    bool isTree = true;

    while(true)
    {
        int from,to;
        std::cin >> from >> to;
        if(from == -1 && to == -1)break; 
        else if(from == 0 && to == 0){
            for(int i = 0; i < 1000000; i++)
            {
                if(visited[i] == 0)continue;
                int compare = findParent(i);
                for(int j = 0; j < 1000000; j++)
                {
                    if(visited[j] == 0)continue;
                    if(compare != findParent(j))
                    {
                        isTree = false;
                    }
                    if(!isTree)break;
                }
            }
            if(isTree)std::cout << "Case " << count << " is a tree.\n";
            else std::cout << "Case " << count << " is not a tree.\n";
            initParent();
            count++;
            isTree = true;
        }
        else{
            if(!uni(from,to)){
                isTree = false;
                continue;
            }
            visited[from] = 1;
            visited[to] = 1;
        }
    }
}