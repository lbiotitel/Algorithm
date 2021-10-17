#include<iostream>
#include<algorithm>


int N;
std::string input;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> input;

    int R = 0;
    int B = 0;
    bool findR = false;
    bool findB = false;
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == 'R')
        {
            if(!findR){
                R++;
                findR = true;
            }
            findB = false;
        }
        else{
            if(!findB)
            {
                B++;
                findB = true;
            }
            findR = false;
        }
    }

    int ans = 1;
    char first;
    if(R > B)
    {
        ans += B;
    }else{
       ans += R;
    }
 

    std::cout << ans;
}
