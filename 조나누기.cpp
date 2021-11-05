#include<iostream>
#include<algorithm>

int N;
int M;
int arr[301];
int ans = 1000000;


int checkTeam(int goal)
{
    int sum = 0;
    int count = 1;
    int max = 0;
    for(int i = 0; i < N; i++)
    {
        if(goal >= sum + arr[i])
        {
            sum += arr[i];
        }
        else
        {
            sum = arr[i];
            count++;
        }
    }

    return count;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    int sum = 0;
    int left = 0;
    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
        sum += arr[i];
        left = std::max(left,arr[i]);
    }

    int right = sum;

    while(left <= right)
    {
        int mid = (left + right) / 2;
        int part = checkTeam(mid);

        if(part <= M)
        {
            ans = mid;
            right = mid - 1;
        }else
        {
            left = mid + 1;
        }
    }


    std::cout << ans;
}