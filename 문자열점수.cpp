#include<iostream>
#include<map>

std::map<char,int> map;
std::string a;
std::string b;
int score[3];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 3; i++)std::cin >> score[i];

    std::cin >> a >> b;

    for(int i = 0; i < a.size(); i++)
    {
        map[a[i]]++;
    }

    int ans = 0;
    int find = 0;
    for(int i = 0; i < b.size(); i++)
    {
        if(map.find(b[i]) != map.end())
        {
            map[b[i]]--;
            ans += score[0];
            find++;
        }
        if(map[b[i]] == 0)map.erase(b[i]);
    }

    ans += map.size() * score[1];
    ans += (b.size() - find) * score[2];
    
    std::cout << ans;
}