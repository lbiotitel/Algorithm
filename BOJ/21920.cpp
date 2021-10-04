#include<iostream>


int N , X;
int arr[500001];

double lcd(int a, int b)
{
    while(b!=0)
    {
        int tmp = a % b;
        a = b;
        b = tmp;
    }

    return a;
}

int main()
{

    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin>>arr[i];
    }

    std::cin >> X;

    double sum = 0;
    int count = 0;
    for(int i = 0; i < N; i++)
    {
        if(lcd(X,arr[i]) == 1)
        {
            sum+=arr[i];
            count++;
        }
    }

    double ans = sum / count;
    std::cout << ans;
}