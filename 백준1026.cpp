#include<iostream>
#include<algorithm>

int N;
int A[51];
int B[51];


bool compare(const int &a, const int &b)
{
    return a > b;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> A[i];
    }

    for(int i = 0; i < N; i++)
    {
        std::cin >> B[i];
    }

    std::sort(A,A+N);
    std::sort(B,B+N,compare);

    int ans = 0;
    for(int i = 0; i < N; i++)
    {
        int mux = A[i] * B[i];
        ans += mux;
    }

    std::cout << ans;
}