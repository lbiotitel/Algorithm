#include<iostream>
#include<algorithm>


struct DATA{
    int x;
    int y;
};


bool compare(const DATA &a , const DATA &b)
{
    if(a.y == b.y) return a.x < b.x;
    else return a.y < b.y;
}

DATA arr[100001];
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    DATA tmp;
    for(int i = 0; i < N; i++)
    {
       int x;int y;
       std::cin >> x >> y;
       tmp.x = x;
       tmp.y = y;
       arr[i] = tmp;
    }

    std::sort(arr,arr+N,compare);

    for(int i = 0; i < N; i++)
    {
        std::cout << arr[i].x << " " << arr[i].y << "\n";
    }
}