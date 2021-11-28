#include<iostream>
#include<algorithm>
#include<vector>

int N;
struct BLOCK{
    int index;
    int size;
    int height;
    int weight;

    bool operator<(const BLOCK &b)
    {
        return size > b.size;
    }
};
std::vector<BLOCK> vec;
int dp[101];
std::vector<int> ans;


int main()
{
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int size,height,weight;
        std::cin >> size >> height >> weight;
        vec.push_back(BLOCK({i,size,height,weight}));
    }

    std::sort(vec.begin(),vec.end());

    int max = 0;
    for(int i = 0; i < N; i++)
    {
        dp[i] = vec[i].height;
        for(int j = i - 1; j >= 0; j--)
        {
            if(vec[i].weight < vec[j].weight)
            {
                dp[i] = std::max(dp[i],dp[j]+vec[i].height);
            }
        }
        max = std::max(max,dp[i]);
    }

    N--;
    while(N != -1)
    {
        if(max == dp[N])
        {
            ans.push_back(vec[N].index+1);
            max -= vec[N].height;
        }
        N--;
    }
    
    std::cout << ans.size() << "\n";

    for(auto data:ans)
    {
        std::cout << data << "\n";
    }
}