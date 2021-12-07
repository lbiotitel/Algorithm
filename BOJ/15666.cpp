#include<iostream>
#include<vector>
#include<algorithm>

int N,M;
std::vector<int> arr;
std::vector<int> vec;


bool check()
{
    for(int i = 0; i < vec.size()-1; i++)
    {
        if(vec[i] > vec[i+1])return false;
    }

    return true;
}

void solve(int depth)
{
    if(depth == M)
    {
        if(!check())return;
        for(auto data:vec)
        {
            std::cout << data << " ";
        }
        std::cout << "\n";
        return;
    }

    for(int i = 0; i < arr.size(); i++)
    {
        vec.push_back(arr[i]);
        solve(depth+1);
        vec.pop_back();   
    }
}

int main()
{
    std::cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        bool find = false;
        for(int j = 0; j < arr.size(); j++)
        {
            if(input == arr[j])
            {
                find = true;
                break;
            }
        }
        if(find == false)arr.push_back(input);
    }
    std::sort(arr.begin(),arr.end());

    solve(0);
}