#include<iostream>
#include<stack>
using namespace std;


int K;
stack<int> s;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    cin >> K;

    for(int i = 0; i < K; i++)
    {
        int input; cin >> input;
        
        if(input == 0)
            s.pop();
        else
            s.push(input);
    }

    int ans = 0;
    while(!s.empty())
    {
        ans += s.top();
        s.pop();
    }

    cout << ans;
}