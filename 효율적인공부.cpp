#include<iostream>
#include<vector>
#include<algorithm>


int N,M,R;
struct Data
{
    int start;
    int end;
    int ef;
};  
std::vector<Data> vec;
int dp[1001];


bool compare(const Data& a, const Data& b)
{
    return a.start < b.start;
}


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M >> R;

    Data tmp;
    for(int i = 0; i < M; i++)
    {
        int start,end,ef;
        std::cin >> start >> end >> ef;
        tmp.start = start;
        tmp.end = end;
        tmp.ef = ef;
        vec.push_back(tmp);
    }

    std::sort(vec.begin(),vec.end(),compare);


    for(int i = 0; i < vec.size(); i++)
    {
        int max = 0;
        for(int j = i-1; j >=0 ; j--)
        {
            if(vec[i].start - R >= vec[j].end)
            {
                max = std::max(max,dp[j]);
            }
        }
        dp[i] += max + vec[i].ef;
    }

    int ans = 0;
    for(int i = 0; i < vec.size(); i++)
    {
        ans = std::max(ans,dp[i]);
    }

    std::cout << ans;
}