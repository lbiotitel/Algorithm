#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;
typedef long long ll;

long long solution(int n, vector<int> times) {
    long long answer = 0;
    
    ll left = 0;
    ll right = 210000000000000;
    ll ans;
    while(left <= right)
    {
        ll mid = (left + right) / 2;
        ll div = 0;
        for(int i = 0; i < times.size(); i++)
        {
            div += mid / times[i];
        }
        if(div >= n)
        {
            ans = mid;
            right = mid - 1;
        }else{
            left = mid + 1;
        }
        div = 0;
    }
    
    return ans;
}