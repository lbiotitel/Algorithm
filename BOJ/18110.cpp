#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;

int N;
vector<int> vec;

int main()
{
    cin >> N;

    if(N == 0)
    {
        cout << "0";
        return 0;
    }

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        vec.push_back(input);
    }

    sort(vec.begin(),vec.end());

    int slice = round(N * 0.15f);
    float total = 0;
    for(int i = slice; i < N - slice; i++)
    {
        total += vec[i];
    }

    float div = N - (slice * 2);

    cout << round(total/div);
}