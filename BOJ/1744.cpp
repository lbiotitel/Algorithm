#include<iostream>
#include<algorithm>
#include<vector>

int N;
int arr[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    std::sort(arr,arr+N);

    int ans = 0;

    std::vector<int> minus;
    std::vector<int> plus;

    //수를 두갈래로 나눔 음수부터 0까지 1부터 양수까지
    for(int i = 0; i < N; i++)
    {
        if(arr[i] <= 0)minus.push_back(arr[i]);
        else plus.push_back(arr[i]);
    }

    
    //음수를 제일 작은 것부터 2개씩 묶는다
    for(int i = 0; i < minus.size()-1; i++)
    {
        if(minus.size() == 0)break;
        ans += minus[i] * minus[i+1];
        i++;
    }

    //만약 minus가 홀수 개일시 마지막원소는 그냥 더해줌
    if(minus.size() % 2 == 1)ans+=minus[minus.size()-1];


    //큰 수부터 2개씩 묶는다. 
    for(int i = plus.size()-1; i >= 0; i--)
    {
        if(plus.size() == 0)break;
        // 두개를 더하는 것보다 곱하는게 더크면 곱해주고 아니라면 더해준다.
        if(plus[i] + plus[i-1] < plus[i] * plus[i-1])
        {
            ans += plus[i] * plus[i-1];
            i--;
        }else{
            ans += plus[i];
        }
    }

    std::cout << ans;
}