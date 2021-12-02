#include<iostream>
#include<algorithm>
#include<vector>


std::string input;
std::vector<std::string> ans;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> input;

    //기준을 옮기면서 접미사를 만든다.
    for(int i = 0; i < input.size(); i++)
    {
        std::string tmp = input.substr(i,input.size()+1);
        ans.push_back(tmp);
    }


    //사전순으로 정렬
    std::sort(ans.begin(),ans.end());


    for(auto data:ans)
    {
        std::cout << data << "\n";
    }
}