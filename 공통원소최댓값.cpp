#include<iostream>
#include<vector>
#include<map>
#include<algorithm>

std::map<int,int> A;
std::map<int,int> B;
std::map<int,int> C;
std::vector<int> all;
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        A[input]++;
        all.push_back(input);
    }

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        B[input]++;
        all.push_back(input);
    }

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        C[input]++;
        all.push_back(input);
    }

    std::sort(all.begin(),all.end());

    for(int i = N*3; i >= 0; i--)
    {
        if(A.find(all[i]) != A.end() && B.find(all[i]) != B.end() && C.find(all[i]) != C.end())
        {
            std::cout << all[i];
            return 0;
        }
    }

    std::cout << "-1";
}