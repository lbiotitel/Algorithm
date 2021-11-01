#include<iostream>
#include<map>

std::string A;
std::string B;
std::map<char,int> map;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> A >> B;

    for(int i = 0; i < B.size(); i++)
    {
        map[B[i]]++;
    }


    int ans = 0;
    std::map<char,int> map2;
    for(int i = 0; i < B.size(); i++)map2[A[i]]++;
    int left = 0;
    int right = B.size()-1;

    while(right < A.size())
    {
        if(map == map2)
        {
            ans++;
        }
        if(map2[A[left]] == 1)
        {
            map2.erase(A[left]);
        }else{
            map2[A[left]]--;
        }
        left++;
        right++;
        map2[A[right]]++;
    }
    

    std::cout << ans;
}