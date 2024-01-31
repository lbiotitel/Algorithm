#include<iostream>
using namespace std;

int T;
typedef long long ll;

int solve(ll number)
{
    int two = 0;
    int five = 0;
    for(ll i = 2; i <= number; i*=2)
    {
        two += number / i;
    }

    for(ll i = 5; i <= number; i*=5)
    {
        five += number / i;
    }

    return min(two,five);
}


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    cin >> T;

    for(int i = 0; i < T; i++)
    {
        ll input; cin >> input;
        cout << solve(input) << "\n";
    }
}