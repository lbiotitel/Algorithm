#include<iostream>
#include<algorithm>

int N, K;
int arr[21];
int ans = 0;

void solve(int depth, int sum, int store)
{
   
    if (depth == N)
    {
        ans = std::max(ans, store);
        return;
    }

    sum += arr[depth];
    if (sum >= K)solve(depth + 1, 0, store + sum - K);
    else solve(depth + 1, sum, store);

    solve(depth+1,0,store);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> K;

    for (int i = 0; i < N; i++)std::cin >> arr[i];


    solve(0, 0, 0);

    std::cout << ans;
}