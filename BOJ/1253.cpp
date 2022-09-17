#include<iostream>
#include<vector>
#include<algorithm>

typedef long long ll;

int N;
std::vector<ll> vec;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        ll input;std::cin >> input;
        vec.push_back(input);
    }

    std::sort(vec.begin(),vec.end());

    int ans = 0;
    for(int i = 0; i < N; i++)
    {
        ll now = vec[i];
        ll left = 0;
        ll right = N-1;
        while(left < right)
        {
            if(left == i)left++;
            if(right == i)right--;
            if(left >= right)break;
            ll sum = vec[left] + vec[right];
            if(sum == now)
            {
                ans++;    
                break;
            }
            if(sum < now)
            {
                left++;
            }else if(sum > now)
            {
                right--;
            }
        }
    }

    std::cout << ans;
}