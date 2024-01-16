#include<iostream>
using namespace std;

int time = 0;
int cost[3] = {0,};
int timeStamp[101] = {0,};
int ans = 0;

int main()
{
    for(int i = 0; i < 3; i++)
    {
        cin >> cost[i];
    }

    for(int i = 0; i < 3; i++)
    {
        int from,to;
        cin >> from >> to;
        for(int j = from; j < to; j++)
        {
            timeStamp[j]++;
        }
    }

    for(int i = 1; i <= 101; i++)
    {
        if(timeStamp[i] <= 0)continue;
        ans += cost[timeStamp[i] - 1] * timeStamp[i];
    }

    cout << ans;
}