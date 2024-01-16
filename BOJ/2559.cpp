#include<iostream>
#include<vector>
using namespace std;


int N,K;
long long prefix[100006] = {0,};
long long ans = -1000000000;

int main()
{
    cin >> N >> K;

    for(int i = 1; i <= N; i++)
    {
        int input; cin >> input;
        prefix[i] = prefix[i-1] + input;
    }

    for(int i = 1; i <= N; i ++)
    {
        if(i - K >= 0)
        {
            long long prev = prefix[i] - prefix[i-K];
            ans = max(prev, ans);
        }
   }

   cout << ans;
}