#include<iostream>


int K;
int A[46];
int B[46];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> K;

    A[1] = 0;
    B[1] = 1;
    A[2] = 1;
    B[2] = 1;
    A[3] = 1;
    B[3] = 2;

    for(int i = 3; i <= K; i++)
    {
        A[i] = A[i-1] + A[i-2];
        B[i] = B[i-1] + B[i-2];
    }

    std::cout << A[K] << " " << B[K];
}