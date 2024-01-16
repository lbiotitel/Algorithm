#include<iostream>
#include<map>
#include<string>
using namespace std;

int T;
std::map<string, int> kindMap;


int solve(int n)
{
    for(int i = 0; i < n; i++)
    {
        string wear; string kind;
        cin >> wear >> kind;
        kindMap[kind]++;
    }

    int res = 1;

    for(auto data:kindMap)
    {
        res *= (data.second + 1);
    }
    
    kindMap.clear();

    return res - 1;
}

int main()
{
    cin >> T;

    for(int i = 0; i < T; i++)
    {
        int n; cin >> n;

        cout << solve(n) << "\n";
    }
}