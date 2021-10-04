#include<iostream>


int MAX = 1000000;
int visited[1000100];
int N;
int arr[10001];


long gcd(long a, long b)
{
    while(b != 0)
    {
        long tmp = a % b;
        a = b;
        b = tmp;
    }
    
    return a;
}

long lcm(long a,long b)
{
    return a / gcd(a,b) * b;
}

int main()
{

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    for(int i = 2; i*i <= MAX; i++)
    {
        if(visited[i] == 0)
        {
            for(int j = i*i; j <= MAX; j+=i)
            {
                visited[j] = 1;
            }
        }
    }

    long long sum = 1;

    for(int i = 0; i < N; i++)
    {
        if(visited[arr[i]] == 0)
        {
            sum = lcm(sum,arr[i]);
        }
    }
    if(sum == 1){std::cout<<"-1";return 0;}
    std::cout << sum;
}