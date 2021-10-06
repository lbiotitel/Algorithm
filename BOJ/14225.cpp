#include<iostream>
#include<algorithm>
#include<vector>
#include<set>

int N;
int arr[21];
std::set<int> set;

void rec(int sel, int sum)
{
    if(sel == N)
    {
        if(sum == 0)return;
        set.insert(sum);
        return;
    }

    rec(sel+1,sum+arr[sel]);
    rec(sel+1,sum);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    rec(0,0);

    int index = 1;

    for(auto data : set)
    {
        if(data == index)index++;
        else break;
    }

    std::cout << index;
}