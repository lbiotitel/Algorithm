#include<iostream>
#include<string>
using namespace std;


string day[] = {"SUN","MON","TUE","WED","THU","FRI","SAT",
};
int monthDay[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int x,y;

int main()
{
    cin >> x >> y;

    int days = 0;

    for(int i = 1; i < x; i++)
    {
        days += monthDay[i];
    }

    days += y;

    int today = days % 7;
    cout << day[today];
}