#include<iostream>
#include<vector>
#include<algorithm>

int N,T;
std::vector<std::pair<int,int>> vec;

bool compare(const std::pair<int,int> &a, const std::pair<int,int> &b)
{
    return a.second < b.second;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    vec.push_back({0,0});
    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        vec.push_back({i+1,input});
    }
    std::cin >> T;
    
    std::sort(vec.begin(),vec.end(),compare);

    int remain = vec.size()-1;
    for(int i = 1; i < vec.size(); i++)
    {
        int calc = (vec[i].second - vec[i-1].second) * remain;
        if(calc - T <= 0)
        {
            T -= calc;
            remain--;
        }else{
            int re = T % remain;
            std::cout << remain;
            std::vector<std::pair<int,int>> ans(remain);
            for(int j = i; j < vec.size(); j++)ans[j] = vec[j];

            for(auto data:ans)
            {
                std::cout << data.second << " ";
            }

            return 0;
        }
    }


    std::cout << "-1";
}