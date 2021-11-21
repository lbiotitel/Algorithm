#include<iostream>
#include<vector>
#include<string>

int N;
std::vector<int> vec;
int ans = 0;


bool check(const std::string &make)
{
    if(make.size() > N)return false;
    if(make.size() % 2 != 0)return false;
    
    for(int i = 0; i < make.size()/2; i++)
    {
        if(make[i] != make[make.size()-1-i])return false;
    }
    
    return true;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        vec.push_back(input);
    }

    std::string tmp = "";
    bool find = false;
    for(int i = 0; i < N; i++)
    {
        for(int j = i;  j < N; j++)
        {
            tmp += std::to_string(vec[j]);
            if(check(tmp))
            {
                int skip = tmp.size()-1;
                i += skip; 
                tmp = "";
                ans++;
                find = true;
                break;
            }
        }
        if(!find)break;
        find = false;
    }


    if(ans == 0)
    {
        std::cout << "-1";
        return 0;
    }
    std::cout << ans;
}
