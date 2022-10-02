#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<map>


int N;

std::map<std::string,int> map;
std::vector<std::string> vec;
bool cmp(const std::string &a, const std::string &b)
{
    if(a.length() == b.length())return a < b;
    else return a.length() < b.length();
}


int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        if(map[input] == 0)
        {
            vec.push_back(input);
            map[input]++;
        }
    }

    std::sort(vec.begin(),vec.end(),cmp);

    for(auto data:vec)
    {
        std::cout << data << "\n";
    }

}