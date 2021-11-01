#include<iostream>
#include<vector>
#include<map>
#include<algorithm>

int N,M;
std::vector<int> graph[1001];
std::map<std::string,int> name;
std::map<int,std::string> nameInver;
std::vector<std::string> root;
std::vector<std::string> child[1001];
std::vector<std::string> sor; 

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        name[input] = i;
        nameInver[i] = input;
        sor.push_back(input);
    }

    std::cin >> M;

    for(int i = 0; i < M; i++)
    {
        std::string from;
        std::string to;
        std::cin >> from >> to;
        graph[name[from]].push_back(name[to]);
    }

    int k = 0;
    for(int i = 0; i < N; i++)
    {
        //부모가 하나도 없다면 루트
        if(graph[i].size() == 0)
        {
            root.push_back(nameInver[i]);
        }

        //자신의 조상중에 depth가 1차이나는 조상은 나의 부모이다.
        for(auto parent:graph[i])
        {
            int depth_r = graph[i].size();
            int depth_c = graph[parent].size();  

            if(depth_r - 1 == depth_c)
            {
                child[parent].push_back(nameInver[i]);
            }
        }
    }


    //출력
    std::cout << root.size() << "\n";
    std::sort(root.begin(),root.end());
    for(int i = 0; i < root.size(); i++)
    {
        std::cout << root[i] << " ";
    }
    std::cout << "\n";
    std::sort(sor.begin(),sor.end());
    for(int i = 0; i < sor.size(); i++)
    {
        std::cout << sor[i] << " ";
        std::cout << child[name[sor[i]]].size() << " ";
        std::sort(child[name[sor[i]]].begin(),child[name[sor[i]]].end());
        for(auto data:child[name[sor[i]]])
        {
            std::cout << data << " ";
        }
        std::cout << "\n";
    }
}