#include<iostream>
#include<algorithm>
#include<vector>

int N = 9;
int arr[10];
int ans = 10000000;

void part(int depth,int first,int second,int third,int sum1,int sum2,int sum3)
{
    if(depth == N)
    {
        if(first != 3 || second != 3 || third != 3)return;
        std::vector<int> sor;
        sor.push_back(sum1);
        sor.push_back(sum2);
        sor.push_back(sum3);
        std::sort(sor.begin(),sor.end());
        
        int max = sor[2];
        int min = sor[0];

        int diff = max - min;

        ans = std::min(ans,diff);
        return;
    }

    if(first < 3)
    {
        part(depth+1,first+1,second,third,sum1+arr[depth],sum2,sum3);
    }
    if(second < 3)
    {
        part(depth+1,first,second+1,third,sum1,sum2+arr[depth],sum3);
    }
    if(third < 3)
    {
        part(depth+1,first,second,third+1,sum1,sum2,sum3+arr[depth]);
    }
}

int main()
{

    for(int i = 0; i < N; i++)std::cin>>arr[i];

    part(0,0,0,0,0,0,0);


    std::cout << ans;
}